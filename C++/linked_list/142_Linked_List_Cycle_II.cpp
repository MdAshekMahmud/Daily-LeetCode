#include <bits/stdc++.h>
using namespace std;

class ListNode {
  public:
    int data;
    ListNode *next;

    ListNode(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

class Solution {
  public:
    ListNode *detectCycle(ListNode *head) {
        ListNode *slow = head, *fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) { // Cycle detected
                ListNode *entry = head;
                while (entry != slow) {
                    entry = entry->next;
                    slow = slow->next;
                }
                return entry; // First repeated node
            }
        }

        return nullptr;
    }
};

int main() {
    Solution sol;
    ListNode *head = new ListNode(10);
    ListNode *a = new ListNode(20);
    ListNode *b = new ListNode(30);
    ListNode *c = new ListNode(40);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = a;

    ListNode *ans = sol.detectCycle(head);

    return 0;
}
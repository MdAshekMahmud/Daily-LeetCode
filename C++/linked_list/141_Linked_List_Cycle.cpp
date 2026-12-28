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
    bool hasCycle(ListNode *head) {
        ListNode *slow = head;
        ListNode *fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast)
                return true;
        }
        return false;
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

    cout << sol.hasCycle(head);

    return 0;
}
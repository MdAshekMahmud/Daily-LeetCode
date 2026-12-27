#include <bits/stdc++.h>
using namespace std;

class ListNode {
  public:
    int val;
    ListNode *next;

    ListNode(int val) {
        this->val = val;
        this->next = nullptr;
    }
};

class Solution {
  public:
    ListNode *deleteMiddle(ListNode *head) {
        if (head->next == nullptr) {
            return nullptr;
        }

        ListNode *slow = head;
        ListNode *fast = slow->next->next;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode *toDel = slow->next;
        slow->next = slow->next->next;
        delete toDel;

        return head;
    }
};

int main() {
    ListNode *head = new ListNode(1);
    ListNode *a = new ListNode(2);
    ListNode *b = new ListNode(3);
    ListNode *c = new ListNode(4);
    ListNode *d = new ListNode(5);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = nullptr;

    Solution sol;
    ListNode *ans = sol.deleteMiddle(head);

    ListNode *temp = head;
    while (temp) {
        cout << temp->val << " ";
        temp = temp->next;
    }

    return 0;
}
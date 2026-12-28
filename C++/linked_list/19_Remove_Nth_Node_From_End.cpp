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
    ListNode *removeNthFromEnd(ListNode *head, int n) {
        ListNode *slow = head;
        ListNode *fast = head;

        for (int i = 0; i <= n; i++) {
            if (!fast) {
                return head->next;
            }
            fast = fast->next;
        }

        while (fast) {
            slow = slow->next;
            fast = fast->next;
        }

        ListNode *temp = slow->next;
        slow->next = slow->next->next;
        delete temp;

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
    ListNode *ans = sol.removeNthFromEnd(head, 2);

    ListNode *temp = head;
    while (temp) {
        cout << temp->val << " ";
        temp = temp->next;
    }

    return 0;
}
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
    ListNode *rotateRight(ListNode *head, int k) {
        if (!head)
            return head;

        ListNode *temp = head;
        ListNode *tail = head->next;
        int cnt = 0;
        while (temp) {
            cnt++;
            if (!temp->next)
                tail = temp;
            temp = temp->next;
        }
        k = k % cnt;
        if (k == 0)
            return head;

        temp = head;

        int new_head = cnt - (k % cnt);
        for (int i = 0; i < new_head - 1; i++) {
            temp = temp->next;
        }

        ListNode *dummy = temp->next;
        temp->next = nullptr;
        tail->next = head;

        return dummy;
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
    head = sol.rotateRight(head, 2);

    ListNode *temp = head;
    while (temp) {
        cout << temp->val << " ";
        temp = temp->next;
    }

    return 0;
}
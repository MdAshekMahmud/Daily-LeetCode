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
    ListNode *mergeTwoLists(ListNode *list1, ListNode *list2) {
        ListNode *dummy = new ListNode(0);
        ListNode *curr = dummy;

        while (list1 && list2) {

            if (list1->val <= list2->val) {
                curr->next = list1;
                list1 = list1->next;
            } else {
                curr->next = list2;
                list2 = list2->next;
            }
            curr = curr->next;
        }

        if (list1) {
            curr->next = list1;
        } else {
            curr->next = list2;
        }

        ListNode *temp = dummy->next;
        delete dummy;
        return temp;
    }
};

int main() {
    ListNode *head1 = new ListNode(1);
    ListNode *a = new ListNode(2);
    ListNode *b = new ListNode(3);
    ListNode *c = new ListNode(4);
    ListNode *d = new ListNode(5);

    head1->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = nullptr;

    ListNode *head2 = new ListNode(1);
    ListNode *e = new ListNode(2);
    ListNode *f = new ListNode(3);
    ListNode *g = new ListNode(4);
    ListNode *h = new ListNode(5);

    head2->next = e;
    e->next = f;
    f->next = g;
    g->next = h;
    h->next = nullptr;

    Solution sol;
    head1 = sol.mergeTwoLists(head1, head2);

    ListNode *temp = head1;
    while (temp) {
        cout << temp->val << " ";
        temp = temp->next;
    }

    return 0;
}
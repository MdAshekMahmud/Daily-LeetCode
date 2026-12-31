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
    ListNode *partition(ListNode *head, int x) {
        ListNode *smallDummy = new ListNode(-1);
        ListNode *largeDummy = new ListNode(-1);

        ListNode *small = smallDummy;
        ListNode *large = largeDummy;

        while (head) {
            if (head->data < x) {
                small->next = head;
                small = small->next;
            } else {
                large->next = head;
                large = large->next;
            }
            head = head->next;
        }

        large->next = nullptr;

        small->next = largeDummy->next;

        return smallDummy->next;
    }
};

int main() {
    Solution sol;
    ListNode *head = new ListNode(1);
    ListNode *a = new ListNode(4);
    ListNode *b = new ListNode(3);
    ListNode *c = new ListNode(2);
    ListNode *d = new ListNode(5);
    ListNode *e = new ListNode(2);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    ListNode *ans = sol.partition(head, 3);
    while (ans) {
        cout << ans->data << " ";
        ans = ans->next;
    }

    return 0;
}
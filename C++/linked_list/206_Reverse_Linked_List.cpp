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
    ListNode *reverseList(ListNode *head) {
        ListNode *prev, *current, *nextNode;
        prev = nullptr;

        current = nextNode = head;
        while (current) {
            nextNode = nextNode->next;
            current->next = prev;
            prev = current;
            current = nextNode;
        }
        return prev;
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

    head = sol.reverseList(head);
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }

    return 0;
}
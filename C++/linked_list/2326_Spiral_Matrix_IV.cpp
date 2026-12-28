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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode *head) {
        vector<vector<int>> result(m, vector<int>(n, -1));

        int top = 0, bottom = m - 1;
        int left = 0, right = n - 1;
        ListNode *current = head;

        while (top <= bottom && left <= right && current) {
            // Move right across the top row.
            for (int col = left; col <= right && current; ++col) {
                result[top][col] = current->val;
                current = current->next;
            }
            ++top;

            // Move down across the right column.
            for (int row = top; row <= bottom && current; ++row) {
                result[row][right] = current->val;
                current = current->next;
            }
            --right;

            // Move left across the bottom row.
            for (int col = right; col >= left && current; --col) {
                result[bottom][col] = current->val;
                current = current->next;
            }
            --bottom;

            // Move up across the left column.
            for (int row = bottom; row >= top && current; --row) {
                result[row][left] = current->val;
                current = current->next;
            }
            ++left;
        }

        return result;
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
    vector<vector<int>> arr = sol.spiralMatrix(2, 3, head);

    for (auto &row : arr) {
        for (int el : row) {
            cout << fixed << setprecision(5) << el << " ";
        }
        cout << endl;
    }

    return 0;
}
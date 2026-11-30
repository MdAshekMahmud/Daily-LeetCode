#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    void solve(vector<int> nums, vector<vector<int>> &ans, int idx) {

        if (idx == nums.size()) {
            ans.push_back(nums);
            return;
        }

        unordered_set<int> used;

        for (int i = idx; i < nums.size(); i++) {

            if (used.count(nums[i])) {
                continue;
            }

            used.insert(nums[i]);
            swap(nums[i], nums[idx]);
            solve(nums, ans, idx + 1);
            swap(nums[i], nums[idx]);
        }
    }
    vector<vector<int>> permuteUnique(vector<int> &nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        solve(nums, ans, 0);

        return ans;
    }
};

// class Solution {
//   public:
//     void solve(vector<int> nums, vector<vector<int>> &ans, int idx) {

//         if (idx == nums.size()) {
//             ans.push_back(nums);
//             return;
//         }

//         for (int i = idx; i < nums.size(); i++) {
//             if (idx != i && nums[idx] == nums[i]) {
//                 continue;
//             }
//             swap(nums[idx], nums[i]);
//             solve(nums, ans, idx + 1);
//         }
//     }
//     vector<vector<int>> permuteUnique(vector<int> &nums) {
//         sort(nums.begin(), nums.end());
//         vector<vector<int>> ans;
//         solve(nums, ans, 0);

//         return ans;
//     }
// };

int main() {
    Solution sol;
    vector<int> nums = {1, 1, 2};

    vector<vector<int>> ans = sol.permuteUnique(nums);

    for (auto &row : ans) {
        for (int perm : row) {
            cout << perm << " ";
        }
        cout << endl;
    }

    return 0;
}
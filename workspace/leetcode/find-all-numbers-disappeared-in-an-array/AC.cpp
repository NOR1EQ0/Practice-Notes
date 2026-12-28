#include <bits/stdc++.h>
using namespace std;
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};
class Solution {
    using ll = long long;
    using ull = unsigned long long;

public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        ranges::sort(nums);
        vector<int> ans;
        int n = nums.size();
        for (int i = 1; i < nums.front(); i++) {
            ans.push_back(i);
        }
        for (int i = 1; i < n; i++) {
            if (nums[i] - nums[i - 1] > 1) {
                for (int j = nums[i - 1] + 1; j < nums[i]; j++) {
                    ans.push_back(j);
                }
            }
        }
        for (int i = nums.back() + 1; i <= n; i++) {
            ans.push_back(i);
        }
        return ans;
    }
};

int main() {
    vector<int> input = {4, 3, 2, 7, 8, 2, 3, 1};
    auto v = Solution().findDisappearedNumbers(input);
    for (auto i : v) cout << i << ' ';
}
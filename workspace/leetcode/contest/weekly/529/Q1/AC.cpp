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
    int countDominantElements(vector<int>& nums) {
        for (auto& i : nums) i *= 2;
        const auto len = nums.size();
        if (len == 1) return 1;
        int ans = 0;
        if (nums[0] >= nums[1]) ans++;
        if (nums[len - 1] >= nums[len - 2]) ans++;
        for (int i = 1; i < len - 1; i++) {
            auto avg = (nums[i - 1] + nums[i + 1]) / 2;
            if (nums[i] >= avg) {
                ans++;
            }
        }
        return ans;
    }
};
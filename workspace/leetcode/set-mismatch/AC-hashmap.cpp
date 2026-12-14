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
    vector<int> findErrorNums(vector<int>& nums) {
        int repeat, lost;
        unordered_map<int, int> umap;
        for (auto i : nums) {
            umap[i]++;
            if (umap.count(i) && umap[i] > 1) {
                repeat = i;
            }
        }
        for (int i = 1; i <= nums.size(); i++) {
            if (umap.count(i) == false) {
                lost = i;
            }
        }
        return {repeat, lost};
    }
};
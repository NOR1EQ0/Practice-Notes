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
    vector<string> buildArray(vector<int>& target, int n) {
        constexpr const char push[] = "Push", pop[] = "Pop";
        vector<string> ans;
        int tsiz = target.size();
        int step = 1;
        for (int i = 0; i < tsiz; i++) {
            int cur = target[i];
            for (int j = step; j < cur; j++) {
                ans.push_back(push);
                ans.push_back(pop);
                step++;
            }
            ans.push_back(push);
            step++;
        }
        return ans;
    }
};
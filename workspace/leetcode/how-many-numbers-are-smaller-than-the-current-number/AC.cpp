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
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        multimap<int, int> num2idx;
        for (int i = 0; i < n; i++) {
            num2idx.emplace(nums[i], i);
        }
        ranges::sort(nums);
        map<int, int> num2len;
        {
            auto it = nums.begin();
            int cur = nums[0];
            int curlen = 0;
            while (it != nums.end()) {
                auto ed = find_if(it, nums.end(), [&](auto num) { return num != cur; });
                num2len[cur] = ed - it;
                it = ed;
                if (ed != nums.end()) {
                    cur = *ed;
                }
            }
        }
        // 1 2 1 1
        // 0 1 3 4
        {
            auto n2ln = num2len.size();
            vector<int> buf(n2ln);
            auto it = num2len.begin();
            for (int i = 1; i < n2ln; i++, it++) {
                buf[i] = buf[i - 1] + it->second;
            }
            it = num2len.begin();
            for (int i = 0; i < n2ln; i++, it++) {
                it->second = buf[i];
            }
        }
        for (auto&& [num, idx] : num2idx) {
            ans[idx] = num2len[num];
        }
        return ans;
    }
};

int main() {
    vector<int> input = {8, 1, 2, 2, 3};
    for (auto&& i : Solution().smallerNumbersThanCurrent(input)) {
        cout << i << ' ';
    }
    cout << '\n';
}
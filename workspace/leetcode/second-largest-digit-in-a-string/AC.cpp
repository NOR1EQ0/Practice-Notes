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
    int secondHighest(string s) {
        set<int, greater<>> st;
        for (auto c : s) {
            if (isdigit(c)) {
                st.emplace(c - '0');
            }
        }
        int ans = st.size() <= 1 ? -1 : *next(st.begin());
        return ans;
    }
};

int main() {
    string input = "abc1111";
    cout << Solution().secondHighest(input);
}
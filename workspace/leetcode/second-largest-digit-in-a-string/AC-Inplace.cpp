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
        s.erase(ranges::remove_if(s, [](auto c) { return !isdigit(c); }).begin(), s.end());
        ranges::sort(s);
        auto [itl, itr] = ranges::unique(s);
        s.erase(itl, itr);
        return s.size() <= 1 ? -1 : s[s.size() - 2] - '0';
    }
};

int main() {
    string input = "dfa12321afd";
    cout << Solution().secondHighest(input);
}
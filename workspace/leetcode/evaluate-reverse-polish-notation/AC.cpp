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
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        if (n == 1) return stoi(tokens.front());
        assert(n != 2);
        vector<ll> digitstk;
        for (int i = 0; i < n; i++) {
            auto& curtoken = tokens[i];
            if (curtoken.size() != 1 || (curtoken.size() == 1 && isdigit(curtoken[0]))) { // if number
                ll cvt = stoll(curtoken);
                digitstk.emplace_back(cvt);
            } else { // if operator
                ll op = curtoken[0];
                ll &left = digitstk[digitstk.size() - 2], &right = digitstk[digitstk.size() - 1];
                if (op == '+') {
                    left = left + right;
                } else if (op == '-') {
                    left = left - right;
                } else if (op == '*') {
                    left = left * right;
                } else { // divide
                    left = left / right;
                }
                digitstk.pop_back();
            }
        }
        return digitstk[0];
    }
};

int main() {
    vector<string> input = {
        "2", "1", "+", "3", "*"};
    cout << Solution().evalRPN(input);
}
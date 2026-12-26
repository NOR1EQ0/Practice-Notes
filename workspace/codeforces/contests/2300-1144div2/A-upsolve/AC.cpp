#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr ll MOD = 998244353;
static inline void solve() {
    ll n;
    cin >> n;
    string s;
    cin >> s;
    ll ans = n;
    for (int i = 0; i < n - 1; i++) {
        if (s[i] == s[i + 1] && s[i] == 'R') {
            s[i + 1] = 'B';
            s[i] = '0';
        }
    }
    ans = ranges::count(s, 'B');
    cout << ans << '\n';
}
int main() {
#if defined(ONLINE_JUDGE) || 1
    ios::sync_with_stdio(0), cin.tie(0);
#elif 10
    freopen("1.in", "rb", stdin);
#endif
    ll t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr ll MOD = 998244353;
static inline void solve() {
    ll n, m;
    cin >> n >> m;
    string s;
    for (int i = 1; i <= n; i++) {
        cin >> s;
        if (s.find('o') == string::npos) {
            cout << "Faucet " << i << '\n';
            return;
        }
        auto xpos = s.find('x');
        if (xpos != string::npos) {
            cout << "Drain " << xpos + 1 << '\n';
            return;
        }
    }
}
int main() {
#if defined(ONLINE_JUDGE) || 1
    ios::sync_with_stdio(0), cin.tie(0);
#elif 10
    freopen("1.in", "rb", stdin);
#endif
    ll t = 1;
    while (t--) {
        solve();
    }
}
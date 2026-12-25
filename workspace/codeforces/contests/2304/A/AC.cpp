#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr ll MOD = 998244353;
static inline void solve() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for (auto& i : v) cin >> i;
    auto mxelem = ranges::max_element(v);
    auto mx = *mxelem;
    auto idx = mxelem - v.begin();
    if (idx == 0 || idx == n - 1 || mx == v.front() || mx == v.back()) mx--;
    else mx -= 2;
    cout << mx << '\n';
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
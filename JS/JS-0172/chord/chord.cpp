#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 1e5 + 10;
bool noprime[N];
vector<ll> prime, num;
vector<pair<ll, ll> > divs;
void pre() {
    noprime[1] = 1;
    for (ll i = 2; i <= 100000; i++) {
        if (noprime[i] == 0) prime.push_back(i);
        for (ll j : prime) {
            if (i * j > 100000) break ;
            noprime[i * j] = 1;
            if (i % j == 0) break ;
        }
    }
}
void div_num(ll x) {
    divs.clear();
    num.clear();
    ll t = x, p = 0;
    while (t > 1) {
        if (p == prime.size()) {
            divs.push_back({t, 1});
            break ;
        }
        int cnt = 0;
        while (t % prime[p] == 0) {
            cnt++;
            t /= prime[p];
        }
        divs.push_back({prime[p], cnt});
        p++;
    }
    num.push_back(1);
    for (int i = 0; i < divs.size(); i++) {
        for (int k = 1; k <= divs[i].second; k++) {
            int tmp = num.size();
            for (int j = 0; j < tmp; j++) {
                num.push_back(num[j] * divs[i].first);
            }
        }
        
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    pre();
    int c, T;
    cin >> c >> T;
    while (T--) {
        ll a, b, ans = LONG_LONG_MAX;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) {
            cout << a << '\n';
            continue ;
        }
        // if (b - a > 10000) {
        //     cout << a * b << '\n';
        //     continue ;
        // }
        div_num(b - a);
        for (ll t : num) {
            ll l = (ll)(a + t - 1) / t, r = (ll)(b + t - 1) / t;
            ans = min(ans, l * t * r);
        }
        cout << ans << '\n';
    }
    return 0;
}
// 0 7
// 5 11
// 9 9
// 8 3
// 3 8
// 4 13
// 999999999 1000000000
// 398999 1198999
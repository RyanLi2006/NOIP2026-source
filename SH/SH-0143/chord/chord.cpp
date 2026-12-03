#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c, T, a, b, ans;
vector<pair<ll,ll>> d;

void getdiv(ll x) {
    d.clear();
    for(ll i = 2; i*i <= x; i++) {
        if(x%i == 0) {
            ll cnt = 0;
            while(x%i == 0) cnt++, x /= i;
            d.emplace_back(i, cnt);
        }
    }
    if(x != 1) d.emplace_back(x, 1);
}

void dfs(ll i, ll v) {
    if(i == d.size()) {
        ll r = a%v;
        if(!r) r = v;
        ans = min(ans, (a+v-r)*(b+v-r)/v);
        return;
    }
    for(ll t = 0; t <= d[i].second; t++) {
        dfs(i+1, v);
        v *= d[i].first;
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while(T--) {
        cin >> a >> b;
        if(a > b) swap(a, b);
        if(a == b) {
            cout << a << '\n';
            continue;
        }
        getdiv(b-a);
        ans = 0x3f3f3f3f3f3f3f3f;
        dfs(0, 1);
        cout << ans << '\n';
    }
    return 0;
}
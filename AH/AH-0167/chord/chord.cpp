#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAXN = 1e9+5;
int c,t;


inline bool iszs(ll a) {
    if (a!=2&&a!=3&&a!=5) {
        return !(a % 2 == 0 || a % 3 == 0 || a % 5 == 0);
    }
    return true;
}

inline ll zxgbs(ll a, ll b) {
    if (a<b) swap(a, b);
    // cout <<"test";
    for (ll i=1;i<=b;i++) {
        if ((a * i) % b == 0) {
            return a * i;
        }
    }
    return a * b;
}

inline void solve() {
    ll a,b;
    cin>>a>>b;
    if (a<b) swap(a, b);
    ll tmp = a-b;
    ll ans;
    if (a == b) {
        cout << a << '\n';
        return;
    }
    if (a % b == 0) {
        ans = max(a, b);
        cout << ans <<'\n';
        return;
    }
    // if (iszs(tmp)) {
        // cout << zxgbs(a, b) <<'\n';
        // return;
    // }
    else {
        ans = zxgbs(a, b);
        for (int i=1;i<=tmp;i++) {
            if ((a+i) % (b+i) == 0) {
                ans = min(ans, max(a+i, b+i));
            }
            else {
                ans = min(ans, zxgbs((a+i), (b+i)));
            }
        }
    }
    cout << ans << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin>>c>>t;
    // cout<<"test:"<<zxgbs(40, 15);
    while (t--) {
        solve();
    }
    // cout <<"test:"<<(ll)999990000*1000000000;
    // cout<<"test:"<<zxgbs(40, 15);
    return 0;
}

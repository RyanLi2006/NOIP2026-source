#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c,t;
ll a,b,ans;
ll gcd(ll x,ll y) {
    while(y != 0) {
        x %= y;
        swap(x,y);
    }
    return x;
}
ll lcm(ll x,ll y) {
    return x / gcd(x,y) * y;
}
void solve() {
    cin>>a>>b;
    if(a < b) swap(a,b);
    auto check = [&](ll k) {
        ll na = (a+k-1)/k*k;
        ll val = lcm(na,b+(na-a));
        ans = ans==-1 ? val:min(ans,val);
    };
    ll v = a - b;
    if(v == 0) {
        ans = a;
    } else {
        ans = -1;
        for(ll k=1;k<=v/k;++k) {
            if(v%k == 0) {
                check(k);
                if(k*k != v) check(v/k);
            }
        }
    }
    cout<<ans<<'\n';
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--) {
        solve();
    }
    return 0;
}

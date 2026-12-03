#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c,t;
ll gcd(ll a, ll b) {
    if(b==0) return a;
    return gcd(b,a%b);
}
ll L(ll a, ll b) {
    return a/gcd(a,b)*b;
}
void solve() {
    ll a,b;cin >> a >> b;
    if(a==b) {
        cout << a << '\n';
        return;
    }
    if(a<b) swap(a,b);
    ll k=a-b, t=k, tmp=0, ans=L(a,b);
    for(ll i=2; i*i<=k; i++) {
        if(k%i == 0) {
            t=i;break;
        }
    }
    tmp=k/t;
    a=(a+tmp-1)/tmp, b=(b+tmp-1)/tmp;
    ans=min(ans, L(a,b)*tmp);
    a=(a+t-1)/t*t, b=(b+t-1)/t*t;
    ans=min(ans, L(a,b)*tmp);
    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}
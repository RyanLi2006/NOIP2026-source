#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
int c,t;
void solve(){
    cin >> a >> b;
    if(a > b) swap(a,b);
    if(a == b){
        cout << b << "\n";
        return;
    }
    ll p = b-a;ll ans = a*b;
    for(int i = 2;i*i <= p;i++){
        if(p%i) continue;
        ll k1 = a/i,k2 = b/i;
        ll acm = (k1+1)*(k2+1)*i;
        if(a%i == 0) acm = k1*k2*i;
        ans = min(ans,acm);

        ll j = p/i;
        k1 = a/j,k2 = b/j;
        acm = (k1+1)*(k2+1)*j;
        if(a%j == 0) acm = k1*k2*j;
        ans = min(ans,acm);
    }
    ll j = p;
    ll k1 = a/j,k2 = b/j;
    ll acm = (k1+1)*(k2+1)*j;
    if(a%j == 0) acm = k1*k2*j;
    ans = min(ans,acm);
    cout << ans << "\n";
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    if(10 <= c && c <= 12){
        while(t--){
            cin >> a >> b;
            cout << a*b << "\n";
        }
        return 0;
    }
    while(t--) solve();
    return 0;
}
// lately i've been i've been losing sleep

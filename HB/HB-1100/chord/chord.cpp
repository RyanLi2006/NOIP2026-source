#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,ans;
ll gcd(ll x,ll y){
    if(y == 0) return x;
    return gcd(y,x % y);
}
void get_max(ll a,ll b,ll x){
    ll disa = x * ((a + x - 1) / x) - a,
    disb = x * ((b + x - 1) / x) - b;
    if(disa != disb) return;
    ll g = gcd(a + disa,b + disb);
    ans = min(ans,(a + disa) / g * (b + disb));
}
ll solve(ll a,ll b){
    if(a <= 1000 && b <= 1000){
        ans = a * b / gcd(a,b);
        for(ll i = 0;i <= 100000;i++) ans = min(ans,(a + i) * (b + i) / gcd(a + i,b + i));
        return ans;
    }
    if(a < b) swap(a,b);
    ll maxn = a - b;ans = a / gcd(a,b) * b;
    if(maxn == 1) return a * b;
    for(ll i = 1;i * i <= maxn;i++){
        if(maxn % i) continue;
        if(i >= b) get_max(a,b,i);
        if(maxn / i >= b) get_max(a,b,maxn / i);
    }
    for(ll i = maxn;i <= b;i += maxn) get_max(a,b,i);
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        ll a,b;
        cin >> a >> b;
        cout << solve(a,b) << '\n';
    }
    return 0;
}

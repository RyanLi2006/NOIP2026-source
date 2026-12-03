#include<iostream>
using namespace std;
typedef long long ll;
int C, T;
ll a, b, ans, nxta, nxtb;
ll gcd(ll x, ll y){ return y ? gcd(y, x % y) : x; }
void work(ll x){
    nxta = a / x * x;
    if(nxta < a) nxta += x;
    nxtb = b + nxta - a;
    ans = min(ans, nxta / gcd(nxta, nxtb) * nxtb);
}
void solve(){ 
    cin >> a >> b;
    if(a > b) swap(a, b);
    ans = a / gcd(a, b) * b;
    for(ll i = 1; i * i <= b - a; ++i)
        if((b - a) % i == 0) work(i), work((b - a) / i);
    cout << ans << '\n';
}
int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> C >> T;
    for(; T; --T) solve();
    return 0;
}
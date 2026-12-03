#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define fu(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ <= (_r_); _zzz_++)
#define fd(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ >= (_r_); _zzz_--)
#define scf scanf
#define prf printf

int cdata;

ll gcd(ll a, ll b){
    if(b == 0)return a;
    return gcd(b, a % b);
}

void solve(){
    ll a, b;
    scf("%lld%lld", &a, &b);
    if(a > b)swap(a, b);
    ll c = b - a;
    if(c % a == 0){
        prf("%lld\n", b);
        return ;
    }
    if(c < a){
        ll k = a % c, x = k ? c - k : 0;
        prf("%lld\n", (a + x) / gcd(a + x, b + x) * (b + x));
        return ;
    }
    ll x = 1e15;
    for(int k = 1; k * k <= c; k++){
        if(c % k == 0){
            if(c / k >= a)x = min(x, c / k - a);
            if(k >= a)x = min(x, k - a);
        }
    }
    prf("%lld\n", (b + x));
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int T;
    scf("%d%d", &cdata, &T);
    while(T--){
        solve();
    }

    return 0;
}
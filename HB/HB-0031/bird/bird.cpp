#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read(){
    ll x = 0,h = 1;
    char ch = getchar();
    while(!(('0'<=ch&&ch<='9')||ch=='-')) ch = getchar();
    if(ch=='-') h = -1;
    else x = x*10+ch-'0';
    ch = getchar();
    while('0'<=ch&&ch<='9'){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*h;
}
namespace G4M1{
    const ll N = 40;
    const ll W = 40;
    const ll mod = 1e9+7;
    ll n,p;
    ll a[N];
    // ll f[N];
    ll pw[N];
    // ll ksm(ll x,ll k){
    //     ll res = 1;
    //     while(k){
    //         if(k&1) res = res*x%mod;
    //         x = x*x%mod;
    //         k>>=1;
    //     }
    //     return res;
    // }
    // ll Inv(ll x){return ksm(x,mod-2);}
    // ll fac[N],inv[N];
    // void init(){
    //     fac[0] = 1;for(ll i = 1; i <= W; i++) fac[i] = fac[i-1]*i%mod;
    //     inv[W] = Inv(fac[W]);for(ll i = W; i >= 1; i--) inv[i-1] = inv[i]*i%mod;
    // }
    // ll C(ll x,ll y){return fac[x]*inv[y]%mod*inv[x-y]%mod;}
    // set<tuple<ll,ll,ll>> st;
    set<vector<ll>> v;
    void dfs(){
        // for(ll i = 1; i <= n; i++) printf("%lld ",a[i]);puts("");
        vector<ll> vec;
        vec.clear();
        for(ll i = 1; i <= n; i++) vec.push_back(a[i]);
        if(v.find(vec)!=v.end()) return;
        v.insert(vec);
        ll p[N];
        for(ll x = 1; x <= n; x++){
            for(ll l = 1; l <= x; l++) for(ll r = x; r <= n; r++){
                // if(st.find({x,l,r})==st.end()){
                    for(ll i = 1; i <= n; i++) p[i] = a[i];
                    for(ll i = l; i <= r; i++) a[i] = x;
                    // st.insert({x,l,r});
                    dfs();
                    for(ll i = 1; i <= n; i++) a[i] = p[i];
                    // st.erase({x,l,r});
                // }
            }
        }
    }
    void main(){
        v.clear();
        n = read(),p = read();
        pw[0] = 1;for(ll i = 1; i <= n*n; i++) pw[i] = pw[i-1]*p%mod;
        for(ll i = 1; i <= n; i++) a[i] = read();
        // st.clear();
        dfs();
        ll ans = 0;
        for(vector<ll> vec : v){
            ll sum = 0;
            for(auto x : vec) sum+=x;
            ans = (ans+pw[sum])%mod;
        }
        printf("%lld\n",(ans%mod+mod)%mod);
        // if(testid==3){
        //     ll r = 0;
        //     for(ll i = 1; i <= n; i++) r = (r+pw[i])%mod;
        //     f[0] = 1;for(ll i = 1; i <= n; i++) f[i] = f[i-1]*r%mod;
        //     ll ans = f[n];
        //     ll F = 1;
        //     printf("ans = %lld\n",ans);
        //     for(ll i = 1,u = -1; i*2 <= n; i++,u = -u){
        //         F = F*C(n-2*(i-1),2)*Inv(i)%mod;
        //         ll G = F*f[n-2*i]*u;
        //         ans = (ans+u*F*f[n-2*i])%mod;
        //     }
        //     printf("%lld\n",ans);
            
        // } else {

        // }
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    // G4M1::init();
    ll cid = read(),T = read();
    while(T--) G4M1::main();
    return 0;
}
//g++ bird.cpp -o bird -std=c++14 -O2 -Wall -Wextra -fsanitize=address -fsanitize=undefined
/*
3 2
2 2
1 2
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
*/
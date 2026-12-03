#include<bits/stdc++.h>
#define rep(i,s1,s2,s3) for(i = (s1);i <= (s2);i += (s3))
#define r(i,s1,s2,s3) for(i = (s1);i >= (s2);i -= (s3))
#define ull unsigned ll
#define ll long long
using namespace std;
const ll mod = 1e9 + 7;
ll n,q;
ll mul(ll s,ll x){
    ll res = 1;
    s %= mod;
    while(x){
        if(x & 1) res = res * s % mod;
        s = s * s % mod;
        x >>= 1;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll i,c,t;
    cin>>c>>t;
    if(1){
        while(t--){
            cin>>n>>q;
            rep(i,1,n,1) cin>>c;
            cout<<(mul(q,n * n + 1) - 1 + mod) % mod * mul(q - 1,mod - 2) % mod<<'\n';
        }
    }
    return 0;
}

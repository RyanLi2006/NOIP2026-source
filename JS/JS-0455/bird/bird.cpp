#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 50;
const ll MOD = 1e9 + 7;

ll c,t;
ll a[N];

ll qpow(ll a,ll b,ll mod){
    ll r = 1;
    while(b){
        if(b & 1) r *= a % mod;
        a = a * a % mod,b >>= 1;
    }
    return r;
}
/*
ll lowbit(ll x){
return x & (-x);
}

void add(ll idx,ll val){
    for(;idx <= n;idx += lowbit(idx)){
        tree[idx] += val;
    }
}

ll query(ll r){
    ll res = 0;
    for(;r >= 1;r -= lowbit(r)){
        res += tree[r];
    }
    return res;
}
*/

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> c >> t;
    if(c == 3){
         while(t --){
            ll n,p;
            cin >> n >> p;
            ll s = 0;
            n = n % MOD;
            ll s1 = 1,s2 = 1;
            for(ll i = 1;i <= 5;i ++) s1 = s1 * n % MOD;
            for(ll i = 1;i <= 3;i ++) s2 = s2 * n % MOD;
            cout << (s1 - s2) % MOD << '\n';
        }
        return 0;
    }
/*
    while(t --){
        ll n,p;
        cin >> n >> p;
        for(ll i = 1;i <= n;i ++){cin >> a[i];add(i,a[i]);}
        for(ll i = 1;i <= n;i ++)


        cout << ans % mod << '\n';
    }*/
    return 0;
}

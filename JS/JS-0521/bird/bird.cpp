#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 1e9+7;
ll c,T,n,p,ans;
vector<ll> a;
map<vector<ll>,bool> mp;
inline ll qpow(ll a,ll b){
    ll t = a,res=1;
    while(b != 0){
        if(b & 1) res = res*t%mod;
        t = t*t % mod;

        b >>= 1;
    }
    return res;
}
inline void dfs(ll x,vector<ll> t){
    if(x > n) return ;

    vector<ll> lst = t;
    for(ll i=0;i<n;++i){
        for(ll l=i;l>=0;--l){
            for(ll r=i;r<n;++r){
                for(ll j=l;j<=r;++j){
                    t[j] = i+1;
                }
                if(mp.count(t) == 0){
                    ll cnt = 0;
                    for(ll a:t){
                        cnt += a;
                        //cout<<a<<' ';
                    }
                    //cout<<'\n';
                    ans += qpow(p,cnt);
                    mp[t] = 1;
                }
                dfs(x+1,t);
                t = lst;
            }
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);


    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        a.resize(n);
        for(ll i=0;i<n;++i) cin>>a[i];
        if(n <= 6){
            ans = 0;
            mp.clear();
            dfs(1,a);
            if(mp.count(a) == 0){
                ll cnt = 0;
                for(ll x:a) cnt += x;
                ans += qpow(p,cnt);
            }

            cout<<ans<<'\n';
        }

    }
    return 0;
}
/*
0 1
1 2
0
*/

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

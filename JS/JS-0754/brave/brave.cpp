#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define repe(i,a,b) for(ll i = (a);i <= (b);i++)
#define rep(i,a,b) for(ll i = (a);i < (b);i++)
#define pb push_back

ll n,q;
ll ar[5000005],xr[5000005];
bool killed[500005];

ll findxr(ll pos,ll right){
    if(right){
        ll t;
        while(1){
            t = lower_bound(xr+1,xr+1+n,pos)-xr;
            if(killed[t] == 0) break;
            t++;
        }
        return t;
    }else{
        ll t;
        while(1){
            t = lower_bound(xr+1,xr+1+n,pos)-xr;
            if(t == n+1) break;
            t--;
            if(killed[t] == 0) break;
            t--;
        }
        return t;
    }
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        repe(i,1,n) cin >> ar[i];
        repe(i,1,n) cin >> xr[i];
        repe(i,1,q){
            ll b,y,r;
            cin >> b >> y >> r;
            
        }
    }
    return 0;
}
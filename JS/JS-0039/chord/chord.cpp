#include<bits/stdc++.h>
#define rep(i,s,e) for(int i=s;i<=e;i++)
#define dep(i,e,s) for(int i=e;i>=s;i--)
#define ll long long
#define pb push_back
#define lc id<<1
#define rc id<<1|1
using namespace std;
int c,T;
ll a,b,d,ans=1ll<<60;
inline void calc(ll t){
    ll x=(t-(b%t))%t;
    ans=min(ans,(a+x)*(b+x)/t);
}
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    d=labs(a-b);
    ans=1ll<<60;
    for(ll t=1;t*t<=d;t++){
        if(d%t==0){
            calc(t);
            calc(d/t);
        }
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
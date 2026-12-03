#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N = 5005,MOD = 1e9+7;
int C,T,n,p,a[N],b[N];
ll ans;
bool vis[N];
set<ll> S;
void dfs(int x){
    ll h = 0;
    for(int i=1;i<=n;++i)h = h*10ll+b[i];
    if(S.find(h) != S.end())return;
    S.insert(h);
    int tt[15];
    for(int i=1;i<=n;++i){
        for(int l=1;l<=i;++l){
            for(int r=max(l,i);r<=n;++r){
                for(int k=l;k<=r;++k)tt[k] = b[k],b[k] = i;
                dfs(x+1);
                for(int k=l;k<=r;++k)b[k] = tt[k];
            }
        }
    }
}
ll qpow(ll a,ll b){
    if(!b)return 1ll;
    if(b==1)return a%MOD;
    ll t = qpow(a,b>>1);
    if(b&1)return t*t%MOD*a%MOD;
    return t*t%MOD;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false); 
    cin.tie(0); cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>p; S.clear();
        for(int i=1;i<=n;++i)cin>>a[i],b[i] = a[i];
        dfs(1);
        ans = 0ll;
        for(ll x:S){
            ll t = x,s = 0;
            while(t){
                s += t%10;
                t /= 10;
            }
            ans = (ans + qpow(p,s))%MOD;
            //cout<<x<<"\n";
        }
        cout<<ans<<"\n";
    }
    return 0;
}
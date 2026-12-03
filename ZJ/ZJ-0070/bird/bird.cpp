#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
using u64=unsigned long long;
const int N=5010,mod=1e9+7;
inline void Add(int&x,const int&y){
    x+=y;x>=mod&&(x-=mod,0);
}
inline int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=1ll*res*x%mod;
        x=1ll*x*x%mod,y>>=1;
    }
    return res;
}
gp_hash_table<u64,bool>mp;
int n,w,ans;
inline u64 Hash(vector<int>&g){
    u64 res=0;
    for(int i=1;i<=n;i++)
        res=res*mod+g[i];
    return res;
}
void dfs(vector<int>&g){
    u64 H=Hash(g);
    if(mp.find(H)!=mp.end())return;
    mp[H]=1;
    int sum=0;
    for(int i=1;i<=n;i++)sum+=g[i];
    Add(ans,qpow(w,sum));
    vector<int>_g(n+1);
    for(int i=1;i<=n;i++)_g[i]=g[i];
    for(int x=1;x<=n;x++){
        for(int l=x;l;l--){
            _g[l]=x;
            dfs(_g);
            for(int r=x+1;r<=n;r++)
                _g[r]=x,dfs(_g);
            for(int r=x+1;r<=n;r++)
                _g[r]=g[r];
        }
        for(int l=x;l;l--)
            _g[l]=g[l];
    }
    return;
}
void solve(){
    ans=0,mp.clear();
    cin>>n>>w;
    vector<int>a(n+1);
    for(int i=1;i<=n;i++)cin>>a[i];
    dfs(a);
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int Cid,T;cin>>Cid>>T;
    while(T--)solve();
    return 0;
}
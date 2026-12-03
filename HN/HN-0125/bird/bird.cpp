#include<bits/stdc++.h>
using namespace std;
#define rint register int
#define MOD 1000000007

int n,p,a[5005],pw[25000005],f[5005];
vector<int>v;
map<vector<int>,bool>vis;
inline void add(rint &x,rint y){
    x+=y;
    if(x>=MOD)x-=MOD;
}
inline void dfs(vector<int>v){
    if(vis[v])return ;
    vis[v]=1;
    for(rint l=1;l<=n;l++){
        for(rint r=l;r<=n;r++){
            for(rint i=l;i<=r;i++){
                vector<int>v_=v;
                for(rint j=l;j<=r;j++)v_[j]=i;
                dfs(v_);
            }
        }
    }
}
inline void solve(){
    cin>>n>>p;
    for(rint i=1;i<=n;i++)cin>>a[i];
    pw[0]=1;
    for(rint i=1;i<=n*n;i++)pw[i]=1ll*pw[i-1]*p%MOD;
    vector<int>v;v.push_back(0);
    for(rint i=1;i<=n;i++)v.push_back(a[i]);
    vis.clear();
    dfs(v);
    rint res=0;
    for(auto i:vis){
        rint ans=0;
        for(rint j=1;j<=n;j++)ans+=i.first[j];
        add(res,pw[ans]);
    }
    cout<<res<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    rint c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
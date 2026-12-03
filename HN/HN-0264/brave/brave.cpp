#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c,t,n,q,a[maxn],x[maxn],b,y,r,ans,vis[maxn],goal[maxn];
int dfs(int d,int e,int f,int g){
    vis[e]++;
    if(a[e]>0&&vis[e]==0){
        if(d>=a[e]){d+=a[e];}
        else g*=-1;
    }
    if(f<=0||(vis[e]>1&&d<a[e])||(e==n&&g==1)) return d;
    if(g==1) e++;
    else e--;
    if(d>=a[e]&&goal[e]==0){d+=a[e];goal[e]++;}
    else g*=-1;
    f--;
    if(g==1) dfs(d,e+1,f-x[e+1]+x[e],g);
    else dfs(d,e-1,f-x[e]+x[e-1],g);
    vis[e]=0;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;++i){
        cin>>n>>q;
        for(int j=1;j<=n;++j)
            cin>>a[j];
        for(int j=1;j<=n;++j)
            cin>>x[j];
        for(int j=1;j<=q;++j){
            cin>>b>>y>>r;
            ans=dfs(b,y,r,1);
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[30],b[30];
vector<int>vec[30];
int x[30];
bool vis[30];
const int inf=0x3f3f3f3f3f3f3f3f;
int ans=inf;
int n,q;
int boom(){
    // cerr<<"BOOM";
    // for(int i=1;i<=n;i++)cerr<<vis[i]<<' ';
    // cerr<<'\n';
    int tmp=inf;
    int aaaaa=0;
    for(int i=1;i<=n;i++)aaaaa+=vis[i];
    if(aaaaa == n)return 0;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            int kkk=a[i],kk2=0,kk3=0;
            for(int v:vec[i]){
                if(x[v]!=0){
                    if(x[v] >= kk2)kk2=x[v],kk3=kk2;
                    else if(x[v] >= kk3)kk3=x[v];
                }
            }
            x[i]=min(kkk+kk2+kk3,b[i]);
            vis[i]=1;
            // cerr<<" "<<x[i]<<'\n';
            tmp=min(x[i]+boom(),tmp);
            vis[i]=0;
            x[i]=0;
        }
    }
    return tmp;
}
void solve(int a,int b,int x){
    // cerr<<"solve("<<a<<","<<b<<","<<x<<")\n";
    // for(int i=1;i<=n;i++)cerr<<vis[i]<<" ";
    // cerr<<'\n';
    vis[x]=1;
    if(b!=0){
        for(int i=1;i<=n;i++){
            if(vis[i])solve(a,b-1,i);
        }
    }
    if(a!=0){
        for(int v:vec[x]){
            if(!vis[v])vis[v]=1,solve(a-1,b,v),vis[v]=0;
        }
    }
    int tmp=boom();
    ans=min(tmp,ans);
    vis[x]=0;
    return ;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            vec[i].clear();
        }
        for(int i=1;i<n;i++){
            int u,v;cin>>u>>v;
            vec[u].push_back(v);vec[v].push_back(u);
        }

        while(q--){
            int w,r;cin>>w>>r;
            ans=inf;
            memset(vis,0,sizeof(vis));
            memset(x,0,sizeof(x));
            for(int i=1;i<=n;i++)solve(w,r,i);
            cout<<ans<<' ';
        }
    }
}
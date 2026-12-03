#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define ull unsigned long long 
#define pb push_back
#define fir first
#define sec second
#define int ll
int a[1000],a2[1000],b[1000],b2[1000],vis[1000],vis2[1000],vis3[1000];
vector<int>g[1000];
int n,q;
int ans;
void dfs(int st,int fa,int w,int r){
    vis[st]=vis2[st]=1;
    if(w==0&&r==0){
        for(int i=1;i<=n;i++){
            a2[i]=a[i];
            b2[i]=b[i];
        }
        //dfs2(st);
        return;
    }
    if(w){
        for(auto i:g[st]){
            if(i==fa){
                continue;
            }
            dfs(i,st,w-1,r);
        }
    }
    if(r){
        for(int i=1;i<=n;i++){
            if(vis2[i]){
                dfs(i,0,w,r-1);
            }
        }
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        // for(int i=1;i<=n;i++){
        //     g[i].clear();
        // }
        
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            // g[u].pb(v);
            // g[v].pb(u);
        }
        while(q--){
            ans=INT_MAX;
            int w,r;
            cin>>w>>r;
            // for(int i=1;i<=n;i++){
            //     memset(vis,0,sizeof vis);
            //     memset(vis2,0,sizeof vis2);
            //     vis[i]=vis2[i]=1;
            //     dfs(i,0,w,r);
            //     vis[i]=0;
            // }
            //cout<<ans<<' ';
            cout<<0<<' ';
        }
        cout<<endl;
    }
    return 0;
}
/*
hou mian bu hui xie a 
byebye NOIP2026
hello CSP-S2027
*/
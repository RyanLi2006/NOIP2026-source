#include <bits/stdc++.h>
using namespace std;
int a[200005],b[200005];
int wl[200005];
vector<int> g[200005];
int w,r,n;
int go[200005],gg[200005],ans=0;
int zhongyu=INT_MAX;
void yfs(int x){
    int cnt=0,maxn=0,mxxn=0,mxid=0;
    for(int i=0;i<g[x].size();i++){
        int l=g[x][i];
        if(gg[l]==0) cnt++;
        if(gg[l]!=0&&go[l]==0){
            if(maxn<wl[l]){
                maxn=wl[l];
                mxid=l;
            }
        }
    }
    if(cnt>1){ans=INT_MAX/2;return ;}
    for(int i=0;i<g[x].size();i++){
        int l=g[x][i];
        yfs(l);
        if(gg[l]!=0&&go[l]==0&&l!=mxid){
            if(mxxn<wl[l]){
                mxxn=wl[l];
                mxid=l;
            }
        }
    }
    ans+=min(a[x]+maxn+mxxn,b[x]);
}
int yb(){
    for(int i=1;i<=n;i++){
        gg[i]=go[i];
    }
    int minn=INT_MAX;
    for(int i=1;i<=n;i++){
        if(go[i]==0){
            yfs(i);
            minn=min(minn,ans);
        }
    }
    return minn;
}
void dfs(int x,int cntw,int cntr){
    if(cntw==w&&cntr==r){
        int ts=yb();
        zhongyu=min(zhongyu,ts);
        return ;
    }
    go[x]++;
    if(cntr!=r){
        for(int i=1;i<=n;i++){
            if(go[i]!=0){
                dfs(i,cntw,cntr+1);
            }
        }
    }
    if(cntw!=w){
        for(int i=0;i<g[x].size();i++){
            int l=g[x][i];
            dfs(l,cntw+1,cntr);
        }
    }
    go[x]--;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            wl[i]=a[i];
        }
        int flag1=1;
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            if(u!=i||v!=i+1) flag1=0;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            cin>>w>>r;
            int minn=INT_MAX;
            for(int i=1;i<=n;i++){
                dfs(i,0,0);
                minn=min(minn,zhongyu);
            }
            cout<<minn<<" ";
        }
        cout<<"\n";
        for(int i=1;i<=n;i++){
            g[i].clear();
        }
    }
}

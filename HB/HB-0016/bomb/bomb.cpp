#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int a[N],b[N];
vector<int> G[N];
map<int,int> vis;
int n,q,used[N];
vector<int> now,aff[N];
void get(int u,int f){
    now.push_back(u);
    for(auto v:G[u]){
        if(v==f) continue;
        if(used[v]) continue;
        get(v,u);
    }
    return ;
}
void check(){
    for(int i=1;i<=n;i++) used[i]=0;
    for(auto x:vis) used[x.first]=1;
    for(int i=1;i<=n;i++){
        if(used[i]) continue;
        now.clear();
        get(i,0);
    }
    return ;
}
void DFS(int u,int f,int lft1,int lft2){
    if(lft1==0){
        check();
        return ;
    }
    if(vis[u]!=1){
        vis[u]=1;
        return ;
    } 
    if(lft1>0){
        for(auto v:G[u]){
            DFS(v,u,lft1-1,lft2);
        }
    }
    if(lft2>0){
        for(auto x:vis){
            DFS(x.first,u,lft1,lft2-1);
        }
    }
    vis[u]=0;
    return ;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int id,T;
    cin>>id>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            G[u].push_back(v),G[v].push_back(u);
        }
        while(q--){
            int ans=0;
            int cnt1,cnt2;
            cin>>cnt1>>cnt2;
            for(int i=1;i<=n;i++) DFS(i,0,cnt1,cnt2);
            cout<<ans<<endl;
        }
    }
    return 0;
}
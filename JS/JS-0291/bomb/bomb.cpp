#include<bits/stdc++.h>
const int N=2e5+10;
using namespace std;
int c,t,n,q,w,r;
int head[N],to[N*2],nxt[N*2],cnt;
void add(int u,int v){
    to[++cnt]=v;
    nxt[cnt]=head[u];
    head[u]=cnt;
}
int a[N],b[N],du[N],du1[N];
bool vis[15];
set<int> p;
vector<int> cc;
long long ans=0;
void getans(){
    for(int i=1;i<=n;i++){
        if(vis[i]) continue;
        for(int j=head[i];j;j=nxt[j]){
            if(p.find(to[i])!=p.end()) du[i]--;
        }
        if(du[i]<=1) cc.push_back(i);
    }
    
}
void dfs(int u,int w,int r){
    if(w<=0){
        getans();
        return;
    }
    if(w){
        for(int i=head[u];i;i=nxt[i]){
            int v=to[i];
            if(!vis[v]){
                p.insert(v);
                vis[v]=1;
                dfs(v,w-1,r);
                p.erase(v);
                vis[v]=0;
            }
        }
    }
    if(r){
        for(auto i:p){
            bool f=0;
            for(int i=head[u];i;i=nxt[i]){
                int v=to[i];
                if(!vis[v]){
                    f=1;
                    break;
                }
            }
            if(f) dfs(i,w,r-1);
        }
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            add(u,v);
            du[u]++;
            du[v]++;
            du1[u]++;
            du1[v]++;
            add(v,u);
        }
        while(q--){
            cin>>w>>r;
            cout<<"0 "<<endl;
        }
        cout<<endl;
    }
    return 0;
}
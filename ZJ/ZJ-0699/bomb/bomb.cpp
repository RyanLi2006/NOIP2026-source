#include<bits/stdc++.h>
using namespace std;
constexpr int N=200010;
constexpr int INF=0x3f3f3f3f;
using i64=long long;
int n,q;
int a[N],b[N];
vector<int>G[N];
int u[N],v[N];
map<array<int,4>,int>vis;
void dfs(int u,int a,int b,int S){
    if(vis.count({u,a,b,S}))return;
    vis[{u,a,b,S}]=1;
    for(auto &v:G[u]){
        // yi dong
        if(a)dfs(v,a-1,b,S|(1<<(v-1)));
    }
    //chuan song
    for(int i=1;i<=n;i++)if(b&&((S>>(i-1))&1))dfs(i,a,b-1,S);
    return;
}
int res[1<<12];
int c[N];
vector<int>T[N];
void dfss(int u,int fa){
    vector<int>vec;
    for(auto &v:T[u]){
        if(v==fa)continue;
        dfss(v,u);
        vec.push_back(c[v]);
    }
    if(vec.empty())c[u]=min(a[u],b[u]);
    else if(vec.size()==1)c[u]=min(b[u],a[u]+vec[0]);
    else{
        sort(vec.begin(),vec.end(),greater<int>());
        c[u]=min((i64)b[u],(i64)a[u]+vec[0]+vec[1]);
    }
    return;
}
void Init(){
    for(int S=1;S<(1<<n);S++){
        res[S]=INF;
        for(int i=1;i<=n;i++)T[i].clear();
        int cnt=0;
        for(int i=1;i<n;i++){
            if(((S>>(u[i]-1))&1)&&((S>>(v[i]-1))&1)){
                T[u[i]].push_back(v[i]);
                T[v[i]].push_back(u[i]);
                cnt++;
            }
        }
        if(cnt!=__builtin_popcount(S)-1)continue;
        for(int i=1;i<=n;i++){
            if((S>>(i-1))&1){
                dfss(i,0);
                int maxx=0;
                for(int j=1;j<=n;j++)if((S>>(j-1))&1)maxx=max(maxx,c[j]);
                res[S]=min(res[S],maxx);
            }
        }
    }
    return;
}
int ltk;
void kou(int u,int S,int pre){
    ltk|=(1<<(u-1));
    for(auto &v:G[u]){
        if(v==pre)continue;
        if(!((S>>(v-1))&1))continue;
        kou(v,S,u);
    }
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++)G[i].clear();
    for(int i=1;i<n;i++){
        cin>>u[i]>>v[i];
        G[u[i]].push_back(v[i]);
        G[v[i]].push_back(u[i]);
    }
    Init();
    for(int _=1;_<=q;_++){
        int w,r;cin>>w>>r;
        vis.clear();
        for(int i=1;i<=n;i++)dfs(i,w,r,1<<(i-1));
        int ans=INF;
        for(auto &State:vis){
            int S=((1<<n)-1)^State.first[3];
            int maxx=0;
            for(int i=1;i<=n;i++){
                if(!((S>>(i-1))&1))continue;
                ltk=0;
                kou(i,S,0);
                maxx=max(maxx,res[ltk]);
                S^=ltk;
            }
            ans=min(ans,maxx);
        }
        cout<<ans<<" \n"[_==q];
    }
    return;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c=0,Tc=1;
    cin>>c>>Tc;
    while(Tc--)solve();
    return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 2
*/
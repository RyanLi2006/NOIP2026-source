#include<bits/stdc++.h>
#define rep(i,a,b) for(auto i=a;i<b;++i)
using namespace std;
ifstream inf("bomb.in");
ofstream ouf("bomb.out");
using lint=long long;
static constexpr auto MOD=(int)(1e9+7);
int main(){
    ios::sync_with_stdio(false),inf.tie(nullptr);
    int c,T;inf>>c>>T;
    while(T--) []{
        int n,m;inf>>n>>m;
        vector<lint> a(n),b(n);
        rep(i,0,n) inf>>a[i]>>b[i];
        vector<vector<int>> gr(n);
        rep(i,0,n-1){
            int u,v;inf>>u>>v;--u;--v;
            gr[u].emplace_back(v);
            gr[v].emplace_back(u);
        }
        auto dfs=[&](auto __self,int u,int s,lint&ans,int f=-1)->lint {
            vector<lint> res;
            for(auto&i:gr[u]) if(i!=f&&((s>>i)&1)){
                res.emplace_back(__self(__self,i,s,ans,u));
            }
            sort(res.begin(),res.end(),greater<lint>());
            auto cnt=a[u];
            rep(i,0,min<int>(2,res.size())){
                cnt+=res[i];
            }
            cnt=min(cnt,b[u]);
            ans+=cnt;
            return cnt;
        };
        vector<vector<vector<int>>> vis(1<<n,vector<vector<int>>(n,vector<int>(n,-1)));
        deque<tuple<int,int,int>> q;
        rep(i,0,n) vis[1<<i][i][0]=0,q.emplace_back(1<<i,i,0);
        while(!q.empty()){
            const auto[s,u,d]=q.front();q.pop_front();
            rep(p,0,n) if((s>>p)&1){
                if(d+1<n&&(!~vis[s][p][d+1])){
                    vis[s][p][d+1]=vis[s][u][d];
                    q.emplace_front(s,p,d+1);
                }
            }
            for(auto&i:gr[u]) if(!~vis[s|(1<<i)][i][d]){
                vis[s|(1<<i)][i][d]=vis[s][u][d]+1;
                q.emplace_back(s|(1<<i),i,d);
            }
        }
        rep(i,0,m){
            int r,c;inf>>r>>c;
            vector<int> vs;
            rep(s,0,(1<<n)){
                auto ok=false;
                rep(p,0,n) if(vis[s][p][c]>-1&&vis[s][p][c]<r+1) ok=true;
                if(ok) vs.emplace_back(s);
            }
            for(auto&s:vs){
                vector<int> idx(n,-1);
                auto label=[&](auto __self,int p,int c){
                    idx[p]=c;
                    for(auto&i:gr[u]) if((!((s>>i)&1))&&idx[i]!=c) __self(__self,i,c);
                };
                rep(i,0,n) if((!((s>>i)&1))&&idx[i]==-1) label(label,i,i);
            }
        }
    }();
    return 0;
}
// Face the lose
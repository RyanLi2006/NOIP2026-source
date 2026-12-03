#include<bits/stdc++.h>
#define pb push_back
#define pii pair<int,int>
#define all(x) x.begin(),x.end();
using namespace std;
typedef long long ll;
const ll linf=1e18;
const int N=1000009,mod=998244353,inf=1e9;
int dfn[N],d[N];
void dfs(int u,int fa,int anc){
    dfn[u]=++timer;
    d[u]=d[fa]+1;
    for(int i=1;(1<<i)<=d[u];i++){
        
    }
    int fi=0,se=0;
    for(auto v:to[u]){
        if(v==fa) continue;
        dfs(v,u,anc);
        if(f[v]>fi){
            se=fi;
            fi=f[v];
        }
        else if(f[v]>se){
            se=f[v];
        }
    }
    f[u]=min(a[i]+fi+se,b[i]);
}
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        to[u].pb(v);
        to[v].pb(u);
    }
    vector<int> res(q+1);
    for(int i=1;i<=q;i++){
        cin>>w[i]>>r[i];
        // for(int j=1;j<=n;j++){
        //     int l=1,r=1e9,ans=1e9;
        //     while(l<=r){
        //         int mid=(l+r)>>1;
        //         for(int k=1;k<=n;k++) if(f[anc][k]>mid){
        //             mst.pb(k);
        //         }
        //         sort(all(mst),[&](int x,int y){return dfn[anc]})
        //     }
        // }
    }
    for(int rt=1;rt<=n;rt++){
        timer=0;
        dfs(rt,0);
        for(int j=1;j<=q;j++){
            int l=1,r=1e9,ans=1e9;
            while(l<=r){
                int mid=(l+r)>>1;
                for(int k=1;k<=n;k++) if(f[k]>mid){
                    mst.pb(k);
                }
                sort(all(mst),[&](int x,int y){return dfn[x]<dfn[y];});
                priority_queue<int> pq;
                for(int i=0;i+1<mst.size();i++){
                    ret+=dis(mst[i],mst[i+1]);
                    pq.push(d[mst[i]]-d[lca(mst[i],mst[i+1])]);
                }
                int cnt=0;
                while(!pq.empty()&&cnt<=r[j]){
                    cnt++;
                    ret-=pq.top();
                    pq.pop();
                }
                if(ret<=w[j]) r=mid-1,ans=mid;
                else l=mid+1;
            }
            res[j]=min(res[j],ans);
        }
    }
    for(int i=1;i<=q;i++) cout<<res[i]<<"\n";
    return 0;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}
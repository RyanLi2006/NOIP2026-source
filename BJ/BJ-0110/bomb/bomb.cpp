#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+7,M=507;
int tstcs,t,n,q,mx[M][M];
struct node{
    ll a,b;
}p[N];
vector<int>tr[N];
int deg[N],x[N];
typedef pair<int,int> pii;
priority_queue<pii,vector<pii>,greater<pii>>qu;
bool mrk[N];
void dfs1(int u,int fa){
    mrk[u]=1;
    for(int v:tr[u]){
        if(v==fa)continue;
        dfs1(v,u);
    }
    for(int v:tr[u])
        if(mrk[v])++deg[u];
}
multiset<int>nb[N];
void calc(int rt,int u,int fa){
    for(int i=1;i<=n;i++)mrk[i]=0,nb[i].clear(),x[i]=0;
    dfs1(u,fa);
    for(int i=1;i<=n;i++){
        if(mrk[i])x[i]=min(p[i].a,p[i].b);
        if(mrk[i]&&deg[i]==1)qu.emplace(x[i],i);
    }
    while(!qu.empty()){
        int tp=qu.top().second;
        mx[rt][u]=max(mx[rt][u],qu.top().first);
        qu.pop();
        for(int v:tr[u]){
            if(mrk[v]){
                nb[v].insert(x[tp]);
                --deg[v];
                if(deg[v]==1){
                    if(nb[v].size()==1){
                        x[v]=min(p[v].b,p[v].a+(*nb[v].rbegin()));
                    }else if(nb[v].size()>=2){
                        x[v]=min(p[v].b,p[v].a+(*nb[v].rbegin())+(*next(nb[v].rbegin())));
                    }else{
                        x[v]=min(p[v].b,p[v].a);
                    }
                    qu.emplace(x[v],v);
                }
            }
        }
    }
}
void dfs(int rt,int u,int fa){
    calc(rt,u,fa);
    for(int v:tr[u]){
        if(v==fa)continue;
        dfs(rt,v,u);
    }
}
vector<int>g[N];
bool kp[N];
ll w,r;
int mxdep[N],ch[N],ff[N];
void dfs3(int u,int fa){
    ff[u]=fa;
    mxdep[u]=0;
    for(int v:g[u]){
        if(v==fa)continue;
        dfs3(v,u);
        if(mxdep[u]<mxdep[v]+1||ch[u]==0)ch[u]=v;
        mxdep[u]=max(mxdep[u],mxdep[v]+1);
    }
}
priority_queue<int>qq;
inline bool chk(int x){
    bool ok=0;
    for(int rt=1;rt<=n;rt++){
        int siz=0;
        for(int i=1;i<=n;i++)kp[i]=0;
        for(int i=1;i<=n;i++){
            if(mx[rt][i]>x)kp[i]=1,++siz;
        }
        for(int i=1;i<=n;i++)g[i].clear();
        for(int i=1;i<=n;i++){
            for(int v:tr[i]){
                if(kp[v]&&kp[i])g[i].emplace_back(v),g[v].emplace_back(i);
            }
        }
        dfs3(rt,0);
        for(int i=1;i<=n;i++){
            if(!kp[i])continue;
            if(ch[ff[i]]!=i){
                qq.push(mxdep[i]);
            }
        }
        siz=2*(siz-1);
        for(int i=0;i<=r;i++){
            if(qq.empty())break;
            siz-=qq.top();
            qq.pop();
        }
        ok|=(siz<=w);
    }
    return ok;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>tstcs>>t;
    while(t--){
        cin>>n>>q;
        int mxv=0;
        for(int i=1;i<=n;i++){
            cin>>p[i].a>>p[i].b;
            mxv=max((ll)mxv,max(p[i].a,p[i].b));
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            tr[u].emplace_back(v),tr[v].emplace_back(u);
        }
        for(int rt=1;rt<=n;rt++){
            for(int i=1;i<=n;i++)mx[rt][i]=0;
            dfs(rt,rt,0);
        }
        while(q--){
            cin>>w>>r;
            int l=0,r=mxv;
            while(l<r){
                int mid=l+r>>1;
                if(chk(mid)){
                    r=mid;
                }else l=mid+1;
            }
            cout<<l<<' ';
        }
    }
    return 0;
}
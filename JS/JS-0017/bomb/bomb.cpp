#include<bits/stdc++.h>
#define endl '\n'
using namespace std;

using ll=long long;
const int N=12;
const ll inf=1e16;

int n,q,vi[N];
bool f[1<<N][N][N*2][N];
ll a[N],b[N],w[N],g[1<<N],h[1<<N];
vector<int>G[N];

int st;
void dfs(int u,int f){
    st|=1<<u;
    for(int v:G[u])if(vi[v]&&v!=f)dfs(v,u);
}

void efs(int u,int f){
    ll x1=0,x2=0;
    for(int v:G[u])if(vi[v]&&v!=f){
        efs(v,u);
        if(w[v]>=x1)x2=x1,x1=w[v];
        else if(w[v]>=x2)x2=w[v];
    }
    w[u]=min(a[u]+x1+x2,b[u]);
}

string Set(int S){
    vector<int>V;
    for(int i=0;i<n;i++)if(S>>i&1)V.push_back(i);
    string res="{";
    for(int i=0;i<V.size();i++){
        res+=to_string(V[i]);
        if(i+1<V.size())res+=",";
    }
    res+="}";
    return res;
}

void Main(){
    cin>>n>>q;
    for(int i=0;i<n;i++)G[i].clear();
    for(int i=0;i<n;i++)cin>>a[i]>>b[i];
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v,u--,v--;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    memset(f,0,sizeof(f));
    for(int i=0;i<n;i++)for(int p=0;p<n*2;p++)for(int q=0;q<n;q++)f[1<<i][i][p][q]=1;
    for(int S=0;S<1<<n;S++)for(int p=0;p<n*2;p++)for(int q=0;q<n;q++)for(int i=0;i<n;i++)if(f[S][i][p][q]){
        if(q+1<n)for(int j=0;j<n;j++)if(S>>j&1)f[S][j][p][q+1]=1;
        if(p+1<n*2)for(int j:G[i])f[S|1<<j][j][p+1][q]=1;
    }
    for(int S=1;S<1<<n;S++){
        for(int i=0;i<n;i++)vi[i]=(S>>i&1);
        st=0,dfs(__builtin_ctz(S),0);
        if(__builtin_popcount(st)!=__builtin_popcount(S))continue;
        g[S]=inf;
        for(int i=0;i<n;i++)if(S>>i&1){
            efs(i,0);
            ll mx=0;
            for(int j=0;j<n;j++)if(S>>j&1)mx=max(mx,w[j]);
            // cerr<<Set(S)<<" "<<mx<<endl;
            g[S]=min(g[S],mx);
        }
    }
    h[0]=0;
    for(int S=1;S<1<<n;S++){
        for(int i=0;i<n;i++)vi[i]=(S>>i&1);
        st=0,dfs(__builtin_ctz(S),0);
        h[S]=max(g[st], h[S^st]);
    }
    for(int w,r;q--;){
        cin>>w>>r;
        w=min(w,n*2-1);
        r=min(r,n-1);
        ll ans=inf;
        for(int S=0;S<1<<n;S++){
            bool ok=0;
            for(int i=0;i<n;i++)ok|=f[S][i][w][r];
            if(ok){
                int T=((1<<n)-1)^S;
                // cerr<<Set(T)<<endl;
                ans=min(ans,h[T]);
            }
        }
        cout<<ans<<" ";
    }
    cout<<endl;
}

int main(){
#ifndef CPH
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int T;cin>>T>>T;while(T--)Main();
    return 0;
}
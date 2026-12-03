#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[20],b[20],u,v,fa[20],g[20],h[20],w[20],r[20],ans[20],L,R,M,f[20][20][2],f2[20][2],sz[20],len[20],ban,st[20],stc;
vector<int> vec[20];
void init(int u,int pre) {
    fa[u]=pre;
    for (int v:vec[u]) if (v!=pre) {
        init(v,u);
    }
}
void dfsh(int u,int pre) {
    int mx=0,sec=0;
    for (int v:vec[u]) if (v!=pre&&v!=ban) {
        dfsh(v,u);
        if (h[v]>mx) sec=mx,mx=h[v];
        else if (h[v]>sec) sec=h[v];
    }
    h[u]=min(1ll*a[u]+mx+sec,1ll*b[u]);
}
void work(int u,int pre) {
    st[++stc]=u;
    for (int v:vec[u]) if (v!=pre) work(v,u);
}
void dfs(int u,int pre) {
    sz[u]=g[u]>M;
    for (int v:vec[u]) if (v!=pre) dfs(v,u),sz[u]+=sz[v];
    if (sz[u]) {
        f[u][0][0]=0;
        f[u][0][1]=0x3f3f3f3f;
        f[u][1][0]=0;
        f[u][1][1]=0;
        len[u]=1;
        for (int v:vec[u]) if (v!=pre&&sz[v]) {
            memset(f2,0x3f,sizeof(f2));
            for (int i=0;i<=len[u];++i) for (int j=0;j<=len[v];++j) {
                f2[i+j][0]=min(f2[i+j][0],f[u][i][0]+f[v][j][0]+2);
                f2[i+j][1]=min(f2[i+j][1],f[u][i][0]+f[v][j][1]+1);
                f2[i+j][1]=min(f2[i+j][1],f[u][i][1]+f[v][j][0]+2);
                f2[i+j][1]=min(f2[i+j][1],f[u][i][1]+f[v][j][1]+1);
            }
            len[u]+=len[v];
            for (int i=0;i<=len[u];++i) f[u][i][0]=f2[i][0],f[u][i][1]=f2[i][1];
        }
    }
}
int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for (int _=1;_<=t;++_) {
        cin>>n>>q;
        for (int i=1;i<=n;++i) cin>>a[i]>>b[i];
        for (int i=1;i<=n;++i) vec[i].clear();
        for (int i=1;i<n;++i) {
            cin>>u>>v;
            vec[u].push_back(v);
            vec[v].push_back(u);
        }
        for (int i=1;i<=q;++i) cin>>w[i]>>r[i],ans[i]=1000000000;
        for (u=1;u<=n;++u) {
            init(u,0);
            g[u]=1000000001;
            for (int i=1;i<=n;++i) if (i!=u) {
                ban=fa[i];
                stc=0;
                work(i,fa[i]);
                g[i]=1000000001;
                for (int j=1;j<=stc;++j) {
                    memset(h+1,0,n<<2);
                    dfsh(st[j],0);
                    g[i]=min(g[i],*max_element(h+1,h+n+1));
                }
            }
            for (int i=1;i<=q;++i) {
                L=-1;
                R=ans[i];
                while (R-L>1) {
                    M=L+R>>1;
                    dfs(u,0);
                    if (r[i]>=len[u]||f[u][r[i]+1][0]<=w[i]||f[u][r[i]+1][1]<=w[i]) R=M;
                    else L=M;
                }
                ans[i]=R;
            }
        }
        for (int i=1;i<=q;++i) cout<<ans[i]<<" \n"[i==q];
    }
}
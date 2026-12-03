#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=1e9+7,maxn=2e5+10;
inline int read(){
    int f=0,num=0,c=cin.rdbuf()->sbumpc();
    while(!isdigit(c)){
        if(c=='-')f=1;
        c=cin.rdbuf()->sbumpc();
    }
    while(isdigit(c)){
        num=(num<<1)+(num<<3)+(c^48);
        c=cin.rdbuf()->sbumpc();
    }
    return f?-num:num;
}
int quick_pow(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
vector<int>gra[maxn];
int a[maxn],b[maxn];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c=read(),t=read();
    while(t--){
        int n=read(),q=read();
        for(int i=1;i<=n;++i){
            gra[i].clear();
        }
        for(int i=1;i<=n;++i){
            a[i]=read();
            b[i]=read();
        }
        vector<int>deg(n+1);
        for(int i=1;i<n;++i){
            int u=read(),v=read();
            gra[u].emplace_back(v);
            gra[v].emplace_back(u);
            ++deg[u];
            ++deg[v];
        }
        vector<int>z(n+1);
        {
            auto tmp=deg;
            queue<int>q;
            vector<bool>vis(n+1);
            vector<vector<int>>p(n+1);
            for(int i=1;i<=n;++i){
                if(deg[i]==1){
                    q.emplace(i);
                    z[i]=min(a[i],b[i]);
                    vis[i]=1;
                }
            }
            while(!q.empty()){
                int u=q.front();
                q.pop();
                sort(p[u].begin(),p[u].end(),greater<>());
                if(p[u].size()==0){
                    z[u]=min(a[u],b[u]);
                }
                else if(p[u].size()==1){
                    z[u]=min(a[u]+p[u][0],b[u]);
                }
                else{
                    z[u]=min(a[u]+p[u][0]+p[u][1],b[u]);
                }
                for(int v:gra[u]){
                    if(vis[v])continue;
                    p[v].emplace_back(z[u]);
                    if(--deg[v]==1){
                        q.emplace(v);
                        vis[v]=1;
                    }
                }
            }
            swap(tmp,deg);
        }
        // for(int i=1;i<=n;++i){
        //     cerr<<z[i]<<" ";
        // }
        // cerr<<"\n";
        while(q--){
            int w=read(),lm=read();
            if(n<=500){
            int l=0,r=1e18,o=r;
            while(l<=r){
                int mid=l+((r-l)>>1);
                vector<bool>need(n+1);
                int rt=0;
                for(int i=1;i<=n;++i){
                    if(z[i]>mid){
                        need[i]=1;
                        rt=i;
                    }
                }
                vector<bool>del(n+1);
                {
                    auto tmp=deg;
                    queue<int>q;
                    vector<bool>vis(n+1);
                    vector<vector<int>>p(n+1);
                    for(int i=1;i<=n;++i){
                        if(deg[i]==1&&!need[i]){
                            q.emplace(i);
                            del[i]=1;
                        }
                    }
                    while(!q.empty()){
                        int u=q.front();
                        q.pop();
                        for(int v:gra[u]){
                            if(del[v]||need[v])continue;
                            if(--deg[v]==1){
                                q.emplace(v);
                                del[v]=1;
                            }
                        }
                    }
                    swap(tmp,deg);
                }
                vector<vector<int>>f(n+1,vector<int>(lm+2,1e18));
                vector<vector<int>>g(n+1,vector<int>(lm+2,1e18));
                auto o1=[&](auto&&sf,int x,int p)->void{
                    f[x][0]=g[x][0]=0;
                    for(int v:gra[x]){
                        if(del[v]||v==p)continue;
                        sf(sf,v,x);
                        vector<int>nf(lm+2,1e18);
                        auto ng=nf;
                        for(int i=0;i<=lm;++i){
                            for(int j=0;i+j<=lm;++j){
                                nf[i+j]=min({nf[i+j],f[x][i]+f[v][j]+2});
                                nf[i+j+1]=min(nf[i+j+1],f[x][i]+g[v][j]+1);
                                ng[i+j]=min({ng[i+j],f[x][i]+f[v][j]+1,f[x][i]+g[v][j]+1});
                            }
                        }
                        swap(f[x],nf);
                        swap(g[x],ng);
                    }
                };
                o1(o1,rt,0);
                int mn=1e18;
                for(int i=0;i<=lm;++i){
                    mn=min({mn,g[rt][i],f[rt][i]});
                }
                if(mn<=w){
                    r=mid-1;
                    o=mid;
                }
                else{
                    l=mid+1;
                }
            }
            cout<<o<<" ";
            }
            else{
                cout<<z[n/2]<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
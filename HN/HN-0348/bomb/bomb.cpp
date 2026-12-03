#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using uint=unsigned int;
using LLL=__int128;
using uLLL=unsigned __int128;
int Type;
template<typename T>
void read(T &x){
    x=0;bool flag=false;char ch=getchar();
    while(ch<'0'||'9'<ch){if(ch=='-')flag=true;ch=getchar();}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    x=(flag?-x:x);
}
template<typename T>
void output(T x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9) output(x/10);
    putchar(x%10+'0');
}
#define debug(x) cerr<<#x<<": "<<x<<"\n";
const int N=2e5;
int n,q;
int a[N+5],b[N+5],w[N+5];
ll dp[1<<12];
bool yes[13],vis[13];
vector<int> gph[N+5];
vector<int> sp;
int now=0;
void dfs(int u){
    vis[u]=1;
    now|=(1<<(u-1));
    for(int v:gph[u]){
        if(vis[v]||!yes[v]) continue;
        dfs(v);
    }
}
void check(int x){
    sp.clear();
    for(int i=0;i<n;++i){
        yes[i+1]=((x>>i)&1);
        vis[i+1]=0;
    }
    for(int i=0;i<n;++i){
        if((x>>i)&1){
            now=0;
            dfs(i+1);
            sp.emplace_back(now);
        }
    }
}
ll nowans=0;
int f[N+5];
vector<int> vec;
void dfs2(int u){
    vis[u]=1;
    for(int v:gph[u]){
        if(vis[v]||!yes[v]) continue;
        dfs2(v);
    }
    for(int v:gph[u]){
        if(vis[v]||!yes[v]) continue;
        vec.emplace_back(f[v]);
    }
    sort(vec.begin(),vec.end(),greater<int>());
    ll tmp=a[u];
    for(int i=0;i<min(2,(int)vec.size());++i){
        tmp+=vec[i];
    }
    f[u]=min(tmp,(ll)b[u]);
    nowans+=f[u];
}
int g[1<<12][12][200],glr[1<<12][200];
priority_queue<tuple<int,int,int,int>,vector<tuple<int,int,int,int> >,greater<tuple<int,int,int,int> > > pq;
void Main(){
    read(n);read(q);
    for(int i=1;i<=n;++i){
        read(a[i]);
        read(b[i]);
        gph[i].clear();
    }
    for(int i=1,u,v;i<n;++i){
        read(u);read(v);
        gph[u].emplace_back(v);
        gph[v].emplace_back(u);
    }
    dp[0]=0;
    for(int i=1;i<(1<<n);++i){
        check(i);
        dp[i]=0;
        for(int x:sp){
            for(int j=0;j<n;++j){
                vis[j]=0;
                yes[j]=(x>>j)&1;
            }
            ll res=LONG_LONG_MAX;
            for(int j=0;j<n;++j){
                if((x>>j)&1){
                    nowans=0;
                    dfs2(j+1);
                    res=min(res,nowans);
                }
            }
            dp[i]+=res;
        }
    }
    memset(g,0x3f,sizeof(g));
    for(int i=0;i<n;++i){
        g[1<<i][i][0]=0;
        pq.push({0,1<<i,i,0});
    }
    while(!pq.empty()){
        auto [dist,s,u,k]=pq.top();
        pq.pop();
        if(k<199){
            for(int v:gph[u+1]){
                --v;
                if(g[s|(1<<v)][v][k+1]>g[s][u][k]){
                    pq.push({g[s|(1<<v)][v][k+1]=g[s][u][k],s|(1<<v),v,k+1});
                    // debug(g[s|(1<<v)][v][k+1]);
                    // cerr<<(s|(1<<v))<<" "<<v<<" "<<k+1<<"\n";
                }
            }
        }
        else{
            for(int v=0;v<n;++v){
                if(((s>>v)&1)&&v!=u){
                    if(g[s][v][k]>g[s][u][k]+1){
                        pq.push({g[s][v][k]=g[s][u][k]+1,s,v,k});
                    }
                }
            }
        }
    }
    // cout<<g[(1<<n)-1][4][4]<<"\n";
    for(int j=0;j<200;++j) glr[0][j]=0;
    for(int i=1;i<(1<<n);++i){
        for(int k=0;k<200;++k){
            glr[i][k]=(k==0?INT_MAX:glr[i][k-1]);
            for(int j=0;j<n;++j){
                if((i>>j)&1){
                    glr[i][k]=min(glr[i][k],g[i][j][k]);
                }
            }
        }
    }
    // debug(glr[(1<<n)-1][4]);
    for(int i=1;i<=q;++i){
        int wi,ri;
        read(wi);read(ri);
        wi=min(wi,199);
        ll res=LONG_LONG_MAX;
        for(int j=0;j<(1<<n);++j){
            if(glr[j][wi]<=ri){
                res=min(res,dp[((1<<n)-1)^j]);
            }
        }
        output(res);
        if(i<q) putchar(' ');
    }
    putchar('\n');
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int Tcases=1;
    read(Type);
    read(Tcases);
    while(Tcases--) Main();
    return 0;
}
/*
g++ -O2 bomb.cpp -o bomb -Wall -Wextra -static -std=c++14
f[i][j][k]

k<b[i+1] \sum_{l<=j}\binom{j}{l}p^{(i+1)l}
sidiaole
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
    ll sum=0,f=1; char c=getchar();
    for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-f;
    for(;'0'<=c&&c<='9';c=getchar()) sum=(sum<<1)+(sum<<3)+c-'0';
    return sum*f;
}
inline void cmin(int &x,int y){if(x>y) x=y;}
/*-----------------*/
const int N=20,M=(1<<12)+10;
const int inf=2e9;
int T,n,q,dp[M][N][N];
ll a[N],b[N];
vector<int> e[N];
inline void solve(){
    n=read();q=read();
    for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
    for(int i=1;i<=n;i++) e[i].clear();
    for(int i=1;i<=n;i++){
        int u,v;
        u=read();v=read();
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for(int i=0;i<(1<<n);i++)
        for(int j=0;j<=n;j++)
        for(int k=0;k<=n;k++) dp[i][j][k]=inf;
    for(int i=1;i<=n;i++) dp[1<<(i-1)][i][0]=0;
    for(int i=0;i<=n;i++)
    for(int j=0;j<(1<<n);j++)
    for(int k=1;k<=n;k++){
        if(dp[j][i][k]==inf) continue;
        int x=dp[j][i][k];
        for(int u=1;u<=n;u++)
            if((j>>(u-1))&1) cmin(dp[j][u][i+1],x);
        for(auto v:e[k])
            cmin(dp[j|(1<<(v-1))][v][i],x+1);
    }
    while(q--){
        int x,y;
        x=read();y=read();
        for(int i=1;i<(1<<n);i++){
            int mi=inf;
            for(int j=1;j<=n;j++)
            for(int k=0;k<=y;k++) cmin(mi,dp[i][j][k]);
            if(mi>x) continue;
            
        }
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    read();T=read();
    while(T--) solve();
    return 0;
}
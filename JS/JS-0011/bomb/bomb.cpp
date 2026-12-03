#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,Q,dp[1<<12][20][20],a[N],b[N],g[N],F[1<<12][20];
vector<int> vc[N];
int rt[20],in[20];
int ff(int x){
    return rt[x]==x?x:rt[x]=ff(rt[x]);
}
int R[N];
int mx;
int dfs(int x,int fa){
    int mx1=0,mx2=0;
    for(int y:vc[x])if(in[y]&&y!=fa){
        int r=dfs(y,x);
        if(r>=mx1)mx2=mx1,mx1=r;
        else mx2=max(mx2,r);
    }
    mx=max(mx,min(b[x],a[x]+mx1+mx2));
    // cout<<x<<' '<<b[x]<<' '<<a[x]+mx1+mx2<<'\n';
    return min(b[x],a[x]+mx1+mx2);
}
int cal(int s){
    if(!s)return 0;
    for(int i=1;i<=n;i++)rt[i]=i,in[i]=0,R[i]=1e9;
    for(int i=0;i<n;i++)if(s>>i&1){
        in[i+1]=1;
        for(int j=0;j<n;j++)if(s>>j&1){
            rt[ff(j+1)]=ff(i+1);
        }
    }
    for(int i=1;i<=n;i++)if(in[i])mx=0,dfs(i,-1),R[ff(i)]=min(R[ff(i)],mx);
    int ss=0;
    for(int i=1;i<=n;i++)if(in[i])ss=max(ss,R[ff(i)]);
    // for(int i=1;i<=n;i++)if(in[i]&&ff(i)==i)cout<<i<<' '<<R[i]<<' '<<ff(i)<<'\n';
    return ss;
}
void solve(){
    cin>>n>>Q;
    g[0]=0;
    // Q=1;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        vc[i].clear(),g[i]=0;
    }
    for(int i=1;i<n;i++){
        int x,y;
        cin>>x>>y;
        g[x-1]|=(1<<(y-1));
        g[y-1]|=(1<<(x-1));
        vc[y].push_back(x);
        vc[x].push_back(y);
    }
    for(int i=0;i<(1<<n);i++)for(int j=0;j<n;j++)for(int k=0;k<=n;k++)dp[i][j][k]=1e9;
    for(int i=0;i<n;i++)dp[1<<i][i][0]=0;
    for(int j=0;j<=n;j++)for(int s=1;s<(1<<n);s++)for(int i=0;i<n;i++)if(s>>i&1){
        for(int p=0;p<n;p++){
            for(int k=0;k<n;k++){
                if(g[i]>>k&1)dp[s|(1<<k)][k][j]=min(dp[s|(1<<k)][k][j],dp[s][i][j]+1);
                if(s>>k&1)dp[s|(1<<k)][k][j+1]=min(dp[s|(1<<k)][k][j+1],dp[s][i][j]);
            }
        }
    }
    for(int s=0;s<(1<<n);s++)for(int k=0;k<=n;k++){
        F[s][k]=1e9;
        for(int i=0;i<n;i++){
            F[s][k]=min(F[s][k],dp[s][i][k]);
        }
    }
    for(int k=0;k<=n;k++)for(int i=0;i<n;i++)for(int j=0;j<(1<<n);j++)if(j>>i&1)F[j^(1<<i)][k]=min(F[j^(1<<i)][k],F[j][k]);
    while(Q--){
        int wk,tr;
        cin>>wk>>tr;
        int ans=1e9;
        for(int i=0;i<(1<<n);i++){
            int fl=0;
            for(int j=0;j<=n&&j<=tr;j++)if(F[i][j]<=wk)fl=1;
            if(fl)ans=min(ans,cal(((1<<n)-1)^i));
        }
        cout<<ans<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cc,tc;
    cin>>cc>>tc;
    while(tc--)solve();
    return 0;
}
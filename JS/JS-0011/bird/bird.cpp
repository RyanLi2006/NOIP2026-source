#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=505,mod=1e9+7;
int n,m,a[N],pw[N*N];
int f[N][N],g[N][N],h[N][N];
void add(int &x,int y){
    if((x+=y)>=mod)x-=mod;
}
void sub(int &x,int y){
    if((x-=y)<0)x+=mod;
}
int ans,H[N][N],G[N];
map<vector<int>,int> mp;
void dfs(vector<int> x){
    if(mp.find(x)!=mp.end())return ;
    int s=1;
    for(int i=1;i<=n;i++)s=s*pw[x[i]]%mod;
    ans=(ans+s)%mod,mp[x]=1;
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++)for(int r=i;r<=n;r++){
            auto y=x;
            for(int k=l;k<=r;k++)y[k]=i;
            dfs(y);
        }
    }
}
void solve(){
    cin>>n>>m,pw[0]=1;
    for(int i=1;i<=n;i++)pw[i]=pw[i-1]*m%mod;
    if(n<=6){
        vector<int> a(n+1,0);
        for(int i=1;i<=n;i++)cin>>a[i];
        ans=0,mp.clear(),dfs(a);
        cout<<ans<<'\n';
        return ;
    }
    for(int l=1;l<=n;l++)for(int r=l;r<=n;r++){
        
    }
    // for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)f[i][j]=g[i]=h[i]=0;
    // f[0][0]=g[0]=h[0]=1;
    // for(int i=1;i<=n;i++)g[i]=g[i-1]*pw[a[i]]%mod,h[i]=h[i-1]*pw[a[i]]%mod;
    // for(int i=1;i<=n;i++){
    //     for(int l=1;l<=i;l++){
    //         int vl=g[l-1];
    //         if(a[l-1]==i)sub(vl,g[l-2]*pw[i]%mod);
    //         for(int r=l,fl=1,pp=1;r<=n;r++){
    //             fl&=(a[r]==i),pp=pp*pw[i]%mod;
    //             if(fl){
    //                 sub(f[i][r],h[l-1]*pp%mod);
    //                 if(a[l-1]==i)add(f[i][r],h[l-2]*pp%mod*pw[i]%mod);
    //             }
    //             vl=vl*pw[i]%mod,add(f[i][r],vl);
    //         }
    //         // if(i==3)cout<<l<<' '<<f[3][3]<<'\n';
    //     }
    //     for(int l=i+1;l<=n;l++){
    //         int vl=g[l-1];
    //         sub(vl,g[l-2]*pw[a[l-1]]%mod);
    //         add(vl,f[a[l-1]][l-2]*pw[a[l-1]]%mod);
    //         for(int r=l,fl=1,pp=1;r<=n;r++){
    //             fl&=(a[r]==i),pp=pp*pw[i]%mod;
    //             if(fl){
    //                 sub(f[i][r],h[l-1]*pp%mod);
    //                 add(f[i][r],h[l-2]*pp%mod*pw[a[l-1]]%mod);
    //             }
    //             vl=vl*pw[i]%mod,add(f[i][r],vl);
    //         }
    //     }
    //     for(int j=1,s=0;j<=n;j++){
    //         s=(s*pw[a[j]]%mod+f[i][j])%mod;
    //         if(a[j]==i)s=(s+mod-pw[i]*f[i][j-1]%mod)%mod;
    //         add(g[j],s);
    //     }
    //     for(int j=i,s=0;j<=n;j++){
    //         s=(s*pw[a[j]]%mod+f[i][j])%mod;
    //         if(a[j]==i&&j>i)s=(s+mod-pw[i]*f[i][j-1]%mod)%mod;
    //         add(h[j],s);
    //     }
    // }
    // // for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)cout<<i<<' '<<j<<' '<<f[i][j]<<'\n';
    // int pp=1,ans=0;
    // for(int i=n;i;i--){
    //     for(int j=1;j<=i;j++)add(ans,pp*f[j][i]%mod);
    //     pp=pp*pw[a[i]]%mod;
    // }
    // ans=(ans+pp)%mod;
    // cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cc,tc;
    cin>>cc>>tc;
    while(tc--)solve();
    return 0;
}
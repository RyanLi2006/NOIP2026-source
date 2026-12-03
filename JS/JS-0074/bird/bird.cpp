#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=505,Mod=1e9+7;
int c,T,n,p,a[N],ans,dp[N][N][N],pw[N];
int qp(int x,int y){
    if(!y) return 1;
    int res=qp(x,y>>1);res=res*res%Mod;
    if(y&1) res=res*x%Mod;
    return res;
}
void solve(){
    cin>>n>>p;ans=0;
    a[0]=0;a[n+1]=n+1;pw[0]=1;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%Mod;
    for(int i=0;i<=n;i++)
        for(int j=0;j<=n;j++)
            for(int k=0;k<=n;k++)
                dp[i][j][k]=0;
    dp[0][0][0]=1;
    for(int i=0;i<n;i++)
        for(int k=0;k<=i;k++)
            for(int r=0;r<=n;r++){
                if(r<i+1) (dp[i+1][i+1][r]+=dp[i][k][r]*pw[a[i+1]])%=Mod;
                for(int t=k+1;t<=n;t++)
                    (dp[i+1][k][max({r,t,i+1})]+=dp[i][k][r]*pw[t])%=Mod;
            }
    for(int k=0;k<=n;k++)
        for(int r=0;r<=n;r++)
            (ans+=dp[n][k][r])%=Mod;
    cout<<ans<<'\n';
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
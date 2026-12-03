#include<bits/stdc++.h>
#define rep(i,s,e) for(int i=s;i<=e;i++)
#define dep(i,e,s) for(int i=e;i>=s;i--)
#define ll long long
#define pb push_back
#define lc id<<1
#define rc id<<1|1
using namespace std;
const int maxn=20,mod=1e9+7;
int n,a[maxn];
ll p,ans[maxn],dp[maxn][maxn][maxn][maxn],pw[maxn];
void solve(){
    cin>>n>>p;
    rep(i,1,n) cin>>a[i];
    pw[0]=1;
    rep(i,1,maxn-1) pw[i]=pw[i-1]*p%mod;
    rep(i,0,n) ans[i]=0;
    ans[0]=1;
    rep(i,0,n+1) rep(j,0,n+1) rep(mn,0,n+1) rep(mx,0,n+1) dp[i][j][mn][mx]=0;
    rep(i,1,n) dp[i][i-1][n+1][0]=1;
    rep(len,1,n){
        rep(i,1,n){
            int j=i+len-1;
            if(j>n) continue;
            rep(mx,0,n+1) rep(mn,0,n+1) rep(k,i,n){
                if(k<=j-1) (dp[i][j][min(mn,k)][max(mx,k)]+=dp[k+1][j-1][mn][mx]*(mx<j)*pw[k])%=mod;
                else (dp[i][j][min(mn,k)][max(mx,k)]+=dp[i][j-1][mn][mx]*pw[k])%=mod;
            }
        }
    }
    rep(j,1,n){
        ans[j]=ans[j-1]*pw[a[j]]%mod;
        rep(i,1,j){
            rep(mx,i,j) rep(mn,i,j){
                ans[j]+=ans[i-1]*dp[i][j][mn][mx]%mod;
                ans[j]%=mod;
            }
        }
    }
    cout<<ans[n]<<"\n";
}
void solve2(){
    cin>>n>>p;
    rep(i,1,n) cin>>a[i];
    pw[0]=1;
    rep(i,1,maxn-1) pw[i]=pw[i-1]*p%mod;
    rep(i,0,n+1) rep(j,0,n+1) rep(mn,0,n+1) rep(mx,0,n+1) dp[i][j][mn][mx]=0;
    rep(i,1,n) dp[i][i-1][n+1][0]=1;
    rep(len,1,n){
        rep(i,1,n){
            int j=i+len-1;
            if(j>n) continue;
            rep(mx,0,n+1) rep(mn,0,n+1) rep(k,i,n){
                if(k<=j-1) (dp[i][j][min(mn,k)][max(mx,k)]+=dp[k+1][j-1][mn][mx]*(mx<j)*pw[k])%=mod;
                else (dp[i][j][min(mn,k)][max(mx,k)]+=dp[i][j-1][mn][mx]*pw[k])%=mod;
            }
        }
    }
    ll res=0;
    rep(mn,1,n) rep(mx,1,n) (res+=dp[1][n][mn][mx])%=mod;
    cout<<res<<"\n";
}
int c,T;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    if(c>9) return 0;
    while(T--){
        if(c==3) solve2();
        else solve();
    }
    return 0;
}
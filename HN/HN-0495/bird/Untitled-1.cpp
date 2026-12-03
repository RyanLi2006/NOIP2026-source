#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5010;
const int mod=1e9+7;
int c;
int n,p;
int qpow(int a,int b){
    int ans=1;
    a%=mod;
    while(b){
        if(b&1){
            ans=ans*a;
            ans%=mod;
        }
        b>>=1;
        a=a*a;
        a%=mod;
    }
    return ans;
}
bool vis[maxn];
int a[maxn];
int sus[maxn];
int dp[maxn][maxn];
int ans=0;
void dfs(int u){
    if(u>n){
        memset(dp,0,sizeof dp);
        int ls=1,lss=0;
        int cnt=0;
        for(int i=1;i<=n+1;i++){
            if(vis[i]){
                for(int j=ls;j<i;j++){
                    cnt++;
                    for(int xx=0;xx<ls;xx++){
                        dp[cnt][j]+=dp[cnt-1][xx];
                        dp[cnt][j]%=mod;
                    }
                    if(dp[cnt][j]!=0){
                        dp[cnt][j]*=qpow(p,j*(i-ls+1));
                        dp[cnt][j]%=mod;
                    }else{
                        dp[cnt][j]=qpow(p,j*(i-ls+1));
                    }
                }
                for(int xx=0;xx<ls;xx++){
                    dp[cnt][0]+=dp[cnt-1][xx];
                    dp[cnt][0]%=mod;
                }
                dp[cnt][0]*=qpow(p,sus[i-1]-sus[ls-1]);
                ls=i;
            }
        }
        for(int i=1;i<=n;i++)
            ans+=dp[cnt][i];
        return;
    }
    vis[u]=1;
    dfs(u+1);
    vis[u]=0;
    dfs(u+1);
}
void solve(){
    cin>>n>>p;
    ans=0;
    int sum=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sus[i]=sus[i-1]+a[i];
        sum+=a[i];
    }
    vis[n+1]=1;
    dfs(1);
    ans+=qpow(p,sum);
    ans%=mod;
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    
    return 0;
}
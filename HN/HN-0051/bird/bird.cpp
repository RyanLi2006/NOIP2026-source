#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 20;
const int P = 131;
const int mod = 1e9+7;
int c,t,n,p,a[N],f[N*N],dp[N][N],ans;
unordered_map<int,int>mp;
void dfs(){
    int sum=0;
    for(int i=1;i<=n;++i)sum=(sum*P+a[i])%mod;
    if(mp[sum])return;
    mp[sum]=1;
    sum=0;
    for(int i=1;i<=n;++i)sum+=a[i];
    ans+=f[sum];
    ans%=mod;
    for(int i=1;i<=n;++i){
        for(int j=i;j<=n;++j){
            for(int k=i;k<=j;++k){
                int b[N];
                for(int l=i;l<=j;++l)b[l]=a[l],a[l]=k;
                dfs();
                for(int l=i;l<=j;++l)a[l]=b[l];
            }
        }
    }
}
void solve(){
    mp.clear(),ans=0;
    cin>>n>>p;
    f[0]=1;
    for(int i=1;i<=n*n;++i)f[i]=f[i-1]*p%mod;
    int cnt=0;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        cnt+=(a[i]==i);
    }
    if(cnt==n){//A
        for(int i=1;i<=n;++i)dp[1][i]=f[i];
        for(int i=2;i<=n;++i){
            for(int j=1;j<=n;++j){
                for(int k=1;k<=j;++k){
                    dp[i][j]+=dp[i-1][k]*f[j]%mod;
                    dp[i][j]%=mod;
                }
            }
        }
        for(int i=1;i<=n;++i)(ans+=dp[n][i])%=mod;
    }else{
        dfs();
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int tot=0;
    for(int i=0;i<=3;++i){
        for(int j=0;j<=3;++j){
            for(int k=0;k<=3;++k){
                if(i!=1&&j!=2&&k!=3)++tot;
            }
        }
    }
    cout<<tot<<"\n";
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
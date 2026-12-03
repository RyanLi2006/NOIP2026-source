#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5050;
const int mod = 1e9+7;
int c,T;
int a[N];
int b[N];
int dp[N];
int ans = 0;
int qpow(int x,int y){
    int res = 1;
    while(y){
        if(y&1)res*=x,res%=mod;
        x = x*x,x%=mod;
        y>>=1;
    }
    return res;
}
void solve1(){
    int n,p;
    cin>>n>>p;
    for(int i = 1;i<=n;i++)cin>>a[i];
    dp[0] = 1;
    for(int i = 1;i<=n;i++){
        for(int j = 0;j<i;j++){
            for(int k = j+1;k<=i;k++){
                dp[i] = (dp[i]+dp[j]*qpow(p,(i-j)*k)%mod)%mod;
            }
        }
    }
    cout<<dp[n]<<"\n";
}
void solve(){
    int n,p;
    cin>>n>>p;
    for(int i = 1;i<=n;i++)cin>>a[i];
    dp[0] = 1;
    for(int i = 1;i<=n;i++){
        for(int o = 1;o<=i;o++){
            for(int j = 0;j<o;j++){
                for(int k = j+1;k<=o;k++){
                    dp[i] = (dp[i]+dp[j]*qpow(p,(o-j)*k)%mod)%mod;
                }
            }
        }
    }
    int ans = 1;
    for(int i = 1;i<=n;i++)ans = (ans+dp[i])%mod;
    cout<<ans<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        if(c==3)solve1();
        else solve();
    }
    return 0;
}
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 505 , mod = 1e9 + 7;
int dp[N][N][N] , n , a[N] , p;
int c , T;
int qpow(int x , int y){
    int sum = 1;
    for(;y;y>>=1,x=x*x%mod)if(y&1)sum = sum * x % mod;
    return sum;
}
void solve(){
    cin >> n >> p;
    for(int i=1;i<=n;i++)cin >> a[i];
    dp[0][0][1] = 1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n;j++)for(int k=1;k<=n;k++)dp[i][j][k] = 0;
        int tmp = qpow(p,a[i]);
        for(int j=0;j<=n;j++)for(int k=1;k<=n;k++)(dp[i][a[i]][i+1] += dp[i-1][j][k] * tmp % mod) %= mod;
        for(int j=1;j<=i;j++){
            for(int l=i,v=1;l>=1;l--){
                if(a[l]!=j)v = 0;
                if(v)continue;
                for(int k=0;k<=n;k++){
                    if(k!=j)for(int lst=1;lst<=min(l,j);lst++)(dp[i][j][lst] += dp[l-1][k][lst] * qpow(p,j*(i-l+1)) % mod) %= mod;
                }
            }
        }
    }
    int ans = 0;
    for(int j=0;j<=n;j++)for(int k=1;k<=n+1;k++)(ans += dp[n][j][k]) %= mod;
    cout << ans << "\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> T;
    while(T--)solve();
    return 0;
}
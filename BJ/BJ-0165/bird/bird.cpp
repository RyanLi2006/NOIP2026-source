#include <bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int C,T;
int dp[5010][5010][2];
int ksm(int a, int b){
    int ans = 1; while(b){
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod; b >>= 1;
    }
    return ans;
}
int pw1[5010];
int pw2[5010];
int ipw1[5010];
int ipw2[5010];
int n = 0;
int p = 0;
int inv = 0;
int gp(int x){
    return pw2[(int)(x/5000)]*pw1[x%5000]%mod;
}
int a[5010];
int ip(int x){
    return ipw2[(int)(x/5000)]*ipw1[x%5000]%mod;
}
int xt[5010];
int sum1[5010][5010];
int sum2[5010][5010];
int sum3[5010][5010];
signed main(){
    freopen("chord.in", "r",stdin);
    freopen("chord.out", "w", stdout);

    cin >> C >> T;



    while(T --){
          pw1[0] = pw2[0] = 1;
        cin >> n >> p; inv = ksm(p, mod-2);
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= 5000; i++){
            pw1[i] = pw1[i-1] * p % mod;
            ipw1[i] = ipw1[i-1]*inv%mod;
        }
        for(int i = 1; i <= 5000; i++){
            pw2[i] = pw2[i-1]*pw1[5000]%mod;
            ipw2[i] = ipw2[i-1]*ipw1[5000]%mod;
        }
        for(int i = 1; i <= n; i++){
            if(i == a[i]) xt[i] = 1;
            int l = i; int r = i;
            for(; r <= n; r ++) if(a[r] == a[i]) xt[r] = 1;
            for(; l >= 1; l--) if(a[l] == a[i]) xt[l] = 1;
            for(int j = l; j <= r; j++) xt[j] = l;
        }
        dp[0][0][0] = 1;
        for(int j = 0; j <= n; j++){
            sum3[0][j] = gp(j*n);
        }
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= n; j++){//先求dp[i][j][1]
                if(xt[i] && j == a[i]){
                    if(xt[i] - 1 >= 2){
                        dp[i][j][1] = (sum3[xt[i]-2][j]+sum2[xt[i]-2][j-1])%mod;
                    }
                }
                else{
                    dp[i][j][1] = (sum3[i-1][j]+sum2[i-1][j-1])%mod;
                }
            }
            dp[i][a[i]][0] = (dp[i-1][a[i-1]][0]*gp((a[i]-a[i-1])*(n-i+1)))%mod;
            for(int j = 1; j < i; j++){
                if(xt[i] && i > a[i] && a[i] == a[i-1] && j == a[i]) continue;
                dp[i][a[i]][0]=(dp[i][a[i]][0]+(dp[i-1][j][1]*gp((a[i]-j)*(n-i+1))%mod))%mod;
            }
            for(int j = 1; j <= n; j++){
                sum1[i][j] = (sum1[i][j-1] + (dp[i][j][1] * ip(j*(n-i))%mod))%mod;
            }
            for(int j = 1; j <= n; j++){
                sum2[i][j] = (sum2[i-1][j] + (sum1[i][j]*gp((j+1)*(n-i))%mod))%mod;
            }
            for(int j = 1; j <= n; j++){
                sum3[i][j] = (sum3[i-1][j]+(dp[i][a[i]][0]*gp((j-a[i])*(n-i))%mod))%mod;
            }
        } int ans = 0;
        for(int i = 1; i <= n; i++){
            ans = (ans+dp[n][i][1])%mod;
        } ans =(ans+dp[n][a[n]][0])%mod;
        cout << ans << '\n';
        memset(sum1, 0, sizeof(sum1));
        memset(sum2, 0, sizeof(sum3));
        memset(sum2, 0, sizeof(sum3));
        memset(dp, 0, sizeof(dp));
        memset(pw1, 0, sizeof(pw1));
        memset(pw2, 0, sizeof(pw2));
        memset(ipw1, 0, sizeof(ipw1));
        memset(ipw2, 0, sizeof(ipw2));
        memset(xt, 0, sizeof(xt));
    } return 0;
}

#include <bits/stdc++.h>
using namespace std;
const long long mod = 1e9 + 7;
const long long MAXN = 5050;
long long c,t,dp[MAXN][MAXN],sum[MAXN][MAXN],data1[MAXN],pre[MAXN * MAXN],ans;
long long n,p,pos[MAXN];
inline void solve();
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while (t --){
        solve();
    }
    return 0;
}
inline void solve(){
    scanf("%lld %lld",&n,&p);
    pre[0] = 1;
    ans = 0;
    for (long long i = 1;i <= n * n;i ++){
        pre[i] = (pre[i - 1] * p) % mod;
    }
    for (long long i = 0;i <= n;i ++){
        for (long long j = 0;j <= n;j ++){
            dp[i][j] = sum[i][j] = 0;
        }
        pos[i] = 0;
    }
    for (long long i = 1;i <= n;i ++){
        scanf("%lld",&data1[i]);
    }
    for (long long i = 0;i <= n;i ++){
        sum[0][i] = 1;
    }
    for (long long i = 1;i <= n;i ++){
        for (long long j = 0;j <= i;j ++){
            if (j == data1[i]){
                long long pos = i;
                for (long long k = i - 1;k >= 1;k --){
                    if (data1[k] == data1[i]){
                        pos --;
                    } else {
                        break;
                    }
                }
                dp[i][j] = (dp[i][j] + (sum[pos - 1][j] * pre[(i - pos + 1) * j]) % mod) % mod;
                if (i >= data1[i]){
                    for (long long k = data1[i];k >= 1;k --){
                        if (k == pos){
                            continue;
                        }
                        dp[i][j] = (dp[i][j] + (sum[k - 1][j] * pre[(i - k + 1) * j]) % mod) % mod;
                    }
                }
                continue;
            }
            //if (i == 1 && j == 3){
                //cout <<11 <<endl;
            //}
            long long pos = i;
                for (long long k = i - 1;k >= 1;k --){
                    if (data1[k] ==j){
                        pos --;
                    } else {
                        break;
                    }
                }
            for (long long k = j;k >= 1;k --){
                dp[i][j] = (dp[i][j] + (sum[k - 1][j] * pre[(i - k + 1) * j]) % mod) % mod;
            }
        }
        if (data1[i] > i){
            long long j = data1[i];
            long long pos = i;
                for (long long k = i - 1;k >= 1;k --){
                    if (data1[k] == data1[i]){
                        pos --;
                    } else {
                        break;
                    }
                }
                dp[i][j] = (dp[i][j] + (sum[pos - 1][j] * pre[(i - pos + 1) * j]) % mod) % mod;
                if (i >= data1[i]){
                    for (long long k = data1[i];k >= 1;k --){
                        if (k == pos){
                            continue;
                        }
                        dp[i][j] = (dp[i][j] + (sum[k - 1][j] * pre[(i - k + 1) * j]) % mod) % mod;
                    }
                }

        }
        sum[i][n + 1] = 0;
        for (long long j = 1;j <= n;j ++){
            sum[i][n + 1] = (sum[i][n + 1] + dp[i][j]) % mod;
        }
        for (long long j = 0;j <= n;j ++){
            sum[i][j] = ((sum[i][n + 1] - dp[i][j]) % mod + mod) % mod;
        }
    }
    //cout << sum[2][0] << endl;
    for (long long i = 1;i <= n;i ++){
        for (long long j = 0;j <= n;j ++){
            cout << dp[i][j] << ' ';
        }
        cout << endl;
    }
    for (long long i = 0;i <= n;i ++){
        ans = (ans + dp[n][i]) % mod;
    }
    printf("%lld\n",ans);
    return ;
}

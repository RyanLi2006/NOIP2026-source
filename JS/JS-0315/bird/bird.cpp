// I want a 1=
// afo after NOIP

/*
yi qun ji ji zai shu shang chang ge
ta men chang de shi duo me kuai le
wo yao ba ta men quan bu ****
ta men jiu shi yi qun ****
                        -------written by Zhai Tianming in TYHS
*/

#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MOD = 1000000007;

int c, t;
int n, p;
int a[5005];
int ans;

int dp[6500][85];

long long qmi(long long r, long long k) {
    long long cnt = 1;
    while(k) {
        if(k & 1) cnt = cnt * r % MOD;
        k >>= 1;
        r = r * r % MOD;
    }
    return cnt;
}



signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--) {
        ans = 0;
        memset(a, 0, sizeof(a));
        memset(dp, 0, sizeof(dp));
        scanf("%d %d", &n, &p);
        for(int i=1; i<=n; i++) scanf("%d", &a[i]);
        if(n == 1) {
            printf("%d\n", (a[1] == 0) ? (p+1) : p);
        }else if(n == 2) {
            if(a[1] == 0 && a[2] == 0) printf("%d\n", (qmi(p,4)+qmi(p,3)+qmi(p,2)+qmi(p,0)+qmi(p,1)+qmi(p,2))%MOD);
            else if(a[1] == 0 && a[2] == 1) printf("%d\n", (qmi(p,4)+qmi(p,3)+qmi(p,2)+qmi(p,1)+qmi(p,2))%MOD);
            else if(a[1] == 1 && a[2] == 0) printf("%d\n", (qmi(p,4)+qmi(p,3)+qmi(p,2)+qmi(p,1))%MOD);
            else if(a[1] == 0 && a[2] == 2) printf("%d\n", (qmi(p,4)+qmi(p,3)+qmi(p,2)+qmi(p,2))%MOD);
            else if(a[1] == 2 && a[2] == 0) printf("%d\n", (qmi(p,4)+qmi(p,3)+qmi(p,2)+qmi(p,1)+qmi(p,2))%MOD);
            else printf("%d\n", (qmi(p,4)+qmi(p,3)+qmi(p,2))%MOD);
        }else if(n == 3) {
            // surrender
        } else if(a[1] == 0) {

        } else {
            for(int i=0; i<=n-1; i++) {
                dp[i][1] = 1;
            }
            for(int j=2; j<=n; j++) {
                for(int m=0; m<=j*(n-1); m++) {
                    for(int i=max(0ll, m-n+1); i<=m; i++) {
                        dp[m][j] = (dp[m][j] + dp[i][j-1]) % MOD;
                    }
                }
            }
            for(int k=0; k<=n*(n-1); k++) {
                ans = (ans + (qmi(p, n+k) * (dp[k][n])) % MOD)%MOD;
            }
            printf("%d\n", ans);
        }
    }
    return 0;
}

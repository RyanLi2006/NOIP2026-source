#include<bits/stdc++.h>
using namespace std;
const int mod=1000000007;
int c,t,n,p,a[5005],b[5005],per[5005],cnt;
long long dp[21][261][2],ans;
long long ppow(long long a,long long b) {
    long long ans=1;
    while (b) {
        if (b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
bool same() {
    for (int i=1;i<=n;i++) if (a[i]^b[i]) return false;
    return true;
}
bool idx() {
    for (int i=1;i<=n;i++) if (b[i]==i) return false;
    return true;
}
bool check() {
    if (same()) return true;
    if (idx()) return false;
    cnt=0;
    for (int i=1;i<=n;i++) if (b[i]==0) per[++cnt]=i;
    if (!cnt) return true;
    for (int i=1;i<cnt;i++) for (int j=per[i]+1;j<per[i+1];j++) if (b[j]!=a[j]&&(b[j]<=per[i]||b[j]>=per[i+1])) return false;
    for (int i=1;i<per[1];i++) if (b[i]!=a[i]&&b[i]>=per[1]) return false;
    for (int i=per[cnt]+1;i<=n;i++) if (b[i]!=a[i]&&b[i]<=per[cnt]) return false;
    return true;
}
void dfs(int now) {
    if (now==n+1) {
        if (check()) {
            int sum=0;
            for (int i=1;i<=n;i++) sum+=b[i];
            ans=(ans+ppow(p,sum))%mod;
        }
        return;
    }
    if (!a[now]) {
        b[now]=0;
        dfs(now+1);
    }
    for (int i=1;i<=n;i++) {
        b[now]=i;
        dfs(now+1);
    }
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    if (c<3) {
        while (t--) {
            ans=0;
            scanf("%d%d",&n,&p);
            for (int i=1;i<=n;i++) scanf("%d",&a[i]);
            dfs(1);
            printf("%lld\n",ans);
        }
    }
    else {
        while (t--) {
            ans=0;
            scanf("%d%d",&n,&p);
            dp[0][0][0]=1;
            for (int i=1;i<=n;i++) {
                scanf("%d",&a[i]);
                if (!a[i]) {
                    for (int j=0;j<=i*n;j++) {
                        dp[i][j][0]=(dp[i][j][0]+dp[i-1][j][0])%mod;
                        dp[i][j][1]=(dp[i][j][1]+dp[i-1][j][1])%mod;
                    }
                }
                for (int j=1;j<=n;j++) {
                    if (j==i) continue;
                    for (int k=j;k<=i*n;k++) {
                        dp[i][k][0]=(dp[i][k][0]+dp[i-1][k-j][0])%mod;
                        dp[i][k][1]=(dp[i][k][1]+dp[i-1][k-j][1])%mod;
                    }
                }
                for (int j=i;j<=i*n;j++) dp[i][j][1]=(dp[i][j][1]+dp[i-1][j-i][0]+dp[i-1][j-i][1])%mod;
            }
            for (int i=0;i<=n*n;i++) ans=(ans+dp[n][i][1]*ppow(p,i)%mod)%mod;
            printf("%lld\n",ans);
        }
    }
    return 0;
}

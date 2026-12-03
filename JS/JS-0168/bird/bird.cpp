#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
long long ans;
const int MOD=1e9+7;
int n,p;
int a[N];
int dp[N][N];

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,t;
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=0;i<=n;i++){
            for(int j=0;i<=n;j++){
                dp[i][j]=0;
            }
        }

        for(int i=1;i<=n;i++){
            dp[1][i]=1;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;i<=n;j++){
                for(int k=0;k<=j;k++){
                    dp[i][j]+=dp[i-1][k];
                    dp[i][j]%=MOD;
                }
            }
            if(a[i]==0){
                dp[i][0]=dp[i][n];
                dp[i][0]%=MOD;
            }
        }
        for(int i=0;i<=n;i++){
            ans+=dp[n][i];
            ans%=MOD;
        }
        cout << ans << '\n';
    }

    return 0;
}

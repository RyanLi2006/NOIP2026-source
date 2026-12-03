#include<bits/stdc++.h>
#define N 5005
#define mod 1000000007
using namespace std;

int c,t,n,p,a[N],dp[N][N][2],poww[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		poww[0]=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			poww[i]=1ll*poww[i-1]*p%mod;
		}
		dp[0][0][0]=1;
		for(int i=1;i<=n;i++){
			//dp i j k前i个，当前的覆盖x是j，是不是已经不覆盖了
			for(int j=0;j<=n;j++){
				//在i=j之前不能选择不覆盖，不能切换
				if(i<=j){
					//u随意
					//这一位贡献的是p^j
					dp[i][j][1]=dp[i-1][j][1];
					for(int u=1;u<=j;u++){
						dp[i][j][0]=(dp[i][j][0]+dp[i-1][j-u][0])%mod;
						dp[i][j][1]=(dp[i][j][1]+dp[i-1][j-u][0]+dp[i-1][j-u][1])%mod;
					}
					dp[i][j][0]=1ll*dp[i][j][1]*poww[a[i]];	
					dp[i][j][1]=1ll*dp[i][j][1]*poww[j];
				}else{
					//前面必须是自己人,覆盖了这一位就是p^j，不覆盖这一位就是p^ai，如果两者相等，那么重复的是覆盖到前一位不覆盖和覆盖到这一位，dp1的更广，选择dp1,dp0扔掉
					dp[i][j][1]=1ll*dp[i-1][j][1]*poww[j]%mod;//你能绷住吗
					if(a[i]!=j)dp[i][j][0]=1ll*(dp[i-1][j][1]+dp[i-1][j][0])%mod*poww[a[i]]%mod;
				}
			}
		}
		//u随便
		int ans=0;
		for(int u=0;u<=n;u++)ans=(ans+dp[n][u][0]+dp[n][u][1])%mod;
		cout<<ans<<"\n";
	}
	return 0;
}

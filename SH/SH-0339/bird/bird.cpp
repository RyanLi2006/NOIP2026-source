#include <bits/stdc++.h>
using namespace std;
int c,t;
long long n,p,a[6000],dp[6000][6000],pw[6000],qian[6000];
long long M=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n;
		cin >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		pw[0]=1;
		for(int i=1;i<=n;i++){
			pw[i]=pw[i-1]*p%M;
			qian[i]=(qian[i-1]+pw[i])%M;
		}
		dp[1][1]=p;
		dp[1][a[1]]=p;
		for(int i=2;i<=n;i++){
			for(int j=1;j<=i;j++){
				dp[i][j]=( (qian[j]+(a[i]==0)?1:0)*dp[i-1][j]%M + dp[i-1][j-1]*pw[j]%M)%M;
			}
		}
		long long ans=0;
		for(int i=1;i<=n;i++){
			ans=(ans+dp[n][i])%M;
		}
		cout << ans << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
const long long p=1e9+7;
long long dp[5005][5005],yuchu[5005],arr[5005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,s;
		cin>>n>>s;
		yuchu[0]=1;
		for(int i=1;i<=n;i++){
			yuchu[i]=(yuchu[i-1]*s)%p;
		}
		for(int i=1;i<=n;i++){
			cin>>arr[i];
		}
		for(int i=1;i<=n;i++){
			dp[1][i]=yuchu[i];
		}
		if(arr[1]==0){
			dp[1][0]=1;
		}
		for(int i=2;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(j==0&&arr[i]>0) continue;
				if(j==i) continue;
				for(int k=0;k<=j;k++){
					if(k==0&&j>0&&j!=arr[i]&&j<i) continue;
					dp[i][j]=(dp[i][j]+dp[i-1][k]*yuchu[j])%p;
				}
				if(arr[i-1]>j){
					dp[i][j]=(dp[i][j]+dp[i-1][arr[i-1]]*yuchu[j])%p;
				}
			}
			for(int j=0;j<=n;j++){
				dp[i][i]=(dp[i][i]+dp[i-1][j]*yuchu[i])%p;
			}
		}
		long long ans=0;
		for(int i=0;i<=n;i++){
			ans=(ans+dp[n][i])%p;
		}
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				dp[i][j]=0;
			}
		}
	}
	return 0;
}

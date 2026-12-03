#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5,M=1e9+7;
ll m,dp[N][N],powp[N][N],ans;
int t,n,a[N],last[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>m;
		powp[0][1]=1;
		for(int i=1;i<=n;i++)
			cin>>a[i],last[i]=0,powp[i][1]=powp[i-1][1]*m%M,powp[i][0]=1;
		memset(dp,0,sizeof dp);
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			int t=powp[i][1];
			for(int j=2;j<=n;j++)
				powp[i][j]=powp[i][j-1]*t%M;
		}
		for(int i=1;i<=n;i++){
//			cout<<i<<'\n';
			for(int j=0;j<=n;j++){
				if(j==0){
					if(j!=a[i])continue;
					for(int k=0;k<i;k++)
						(dp[i][j]+=dp[i-1][k]*powp[j][1])%=M;
				}
				else if(j<i){
					for(int k=1;k<i;k++){
						(dp[i][j]+=dp[i-1][k]*powp[j][1])%=M;
					}
				}
				if(j>=i){
					for(int k=0;k<=n;k++)
						(dp[i][j]+=dp[i-1][k]*powp[j][1])%=M;
				}
//				cout<<j<<','<<dp[i][j]<<' ';
			}
//			cout<<'\n';
		}
		ans=0;
		for(int i=0;i<=n;i++)ans+=dp[n][i];
		cout<<ans%M<<'\n';
	}
	return 0;
}
/*
1 1
2 2
0 0
*/
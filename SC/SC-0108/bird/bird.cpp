#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=505,mod=1e9+7;
int C,n,p,a[N],pw[N],pre[N],dp1[N][N],dp2[N][N],dp3[N];
void MAIN(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++)pre[i]=(pre[i-1]+pw[i])%mod;
	for(int i=1;i<=n;i++)dp1[i][i]=pw[i];
	for(int len=2;len<=n;len++){
		for(int i=1;i<=n-len+1;i++){
			int j=i+len-1;
			int tt=(pre[j]-pre[i]+mod)%mod;
			dp1[i][j]=(dp1[i+1][j]*tt%mod+dp1[i][j-1]*pw[i]%mod)%mod;
		}
	}
	for(int len=1;len<=n;len++){
		for(int i=1;i<=n-len+1;i++){
			int j=i+len-1;
			dp2[i][j]=dp1[i][j];
			for(int k=i;k<j;k++)
				(dp2[i][j]+=dp2[i][k]*dp1[k+1][j]%mod)%=mod;
		}
	}
	if(C==3)return cout<<dp2[1][n]<<"\n",void();
	dp3[0]=1;
	for(int i=1;i<=n;i++){
		dp3[i]=(dp2[1][i]+dp3[i-1])%mod;
		for(int j=1;j<i;j++)
			(dp3[i]+=dp3[j-1]*dp2[j+1][i]%mod)%=mod;
	}
	cout<<dp3[n]<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;cin>>C>>T;
	while(T--)MAIN();
	return 0;
}
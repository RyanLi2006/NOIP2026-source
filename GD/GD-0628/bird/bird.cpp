#include<bits/stdc++.h>
const int N=5005,mod=1e9+7;
using namespace std;
long long n,m,ans,sum,o,q,p;
long long a[N],dp[N][N],b,y,r,ls[N],lss[N];
unsigned long long h[N];
long long ksm(long long yi,long long xi){
	long long cnt=1;
	yi%=mod;
	while(xi){
		if((xi&1))cnt=(cnt*yi)%mod;
		yi=(yi*yi)%mod;
		xi>>=1;
	}
	return cnt%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	int T,C;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			dp[i][0]=1;
		}
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			sum=0;
			for(int z=1;z<=n;z++){
				dp[i][z]=dp[i-1][z];
			}
			dp[i][i]+=(dp[i-1][i-1]*ksm(p,a[i]))%mod;
			dp[i][i]%=mod;
			bool fl=1;
			for(int z=i;z<=n;z++){
				if(fl&&i!=a[z])fl=0;
				bool fll=fl;
				for(int j=i;j>=1;j--){
					if(fll&&i==a[j]){
						continue;
					}
					else fll=0;
					dp[i][z]+=(dp[i-1][j-1]*ksm(p,(i*(z-j+1))%mod))%mod;
					dp[i][z]%=mod;
				}
			}
		}
		cout<<dp[n][n]<<"\n";
	}
	return 0;
} 

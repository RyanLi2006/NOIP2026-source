#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int c,t;
int n;
long long p;
long long a[5005],dp[5005];
long long sum[5005];
long long quick_pow(long long A,long long B){
	long long res=1,base=A;
	while(B){
		if(B&1) res=res*base%mod;
		base=base*base%mod;
		B>>=1;
	}
	return res;
}
long long inv(long long A){
	return quick_pow(A,mod-2);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
//	if(c==3||c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=n;i>=1;i--) sum[i]=sum[i+1]+a[i];
			dp[0]=1;
			for(int i=1;i<=n;i++){
				dp[i]=dp[i-1]*quick_pow(p,a[i])%mod;
				for(int j=1;j<=i;j++){
					dp[i]=(dp[i]+quick_pow(p,i*(i-j+1))*dp[j-1]%mod)%mod;
				}
				for(int j=1;j<i;j++){
					dp[i]=(dp[i]+quick_pow(p,j*(i-j+1))*dp[j-1]%mod)%mod;
				}
				dp[i]=dp[i]*quick_pow(p,sum[i+1])%mod;
			}
			cout<<dp[n]<<'\n';
			memset(dp,0,sizeof(dp));
			memset(sum,0,sizeof(sum));
		}
//	}
	return 0;
}

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int op,t;
int n,b;
int a[5005];
int pb[25000005],spb[25000005];
int f[5005],g[5005];
int dp[5005];
void clear(){
	for(int i=0;i<=n+1;++i) f[i]=g[i]=dp[i]=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&b);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
		pb[0]=1;
		spb[0]=1;
		for(int i=1;i<=n*n;++i){
			pb[i]=pb[i-1]*b%mod;
			spb[i]=(spb[i-1]+pb[i])%mod;
		}
		f[0]=1;
		for(int i=1;i<=n;++i){
			f[i]=f[i-1]*(spb[i]-1+mod)%mod;
			if(i>=2){
				g[i]=f[i-2]*pb[i-2+i]%mod*(spb[i]-spb[1]+mod)%mod;
				for(int j=2;j<i;++j) g[i]=(g[i]+f[j-2]*g[i-j+1]%mod*pb[(j-2)+(j-1)*(i-j+1)]%mod*(spb[i]-spb[j-1]+mod))%mod;
			}
			for(int j=1;j<i;++j) f[i]=(f[i]+f[j-1]*g[i-j+1]%mod*pb[(j-1)*(i-j+1)])%mod;
		}
		// cerr<<"f,g:\n";
		// for(int i=0;i<=n;++i) cerr<<f[i]<<" "<<g[i]<<"\n";
		for(int i=1;i<=n;++i){
			if(a[i]==0||a[i]>i) dp[i]=f[i-1]*pb[a[i]]%mod;
			for(int j=1;j<i;++j){
				if(a[j]==0||a[j]>=i||a[j]<j)if(a[i]==0||a[i]>i||a[i]<=j){
					dp[i]=(dp[i]+dp[j]*f[i-j-1]%mod*pb[j*(i-j-1)+a[i]])%mod;
				}
			}
		}
		// cerr<<"dp:\n";
		// for(int i=1;i<=n;++i) cerr<<dp[i]<<" ";cerr<<"\n";
		int ans=f[n];
		for(int i=1;i<=n;++i){
			if(a[i]==0||a[i]<i) ans=(ans+dp[i]*f[n-i]%mod*pb[i*(n-i)])%mod;
		}
		printf("%lld\n",ans);
		clear();
	}
	return 0;
}
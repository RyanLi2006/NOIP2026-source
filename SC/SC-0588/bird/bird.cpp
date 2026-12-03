#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int a[N],s[N],C[N][N],dp[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1LL*res*a%mod;
		a=1LL*a*a%mod,b>>=1;
	}return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T,n,p;cin>>c>>T;
	C[0][0]=1;
	for(int i=1;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=5000;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==3) cout<<1LL*qpow(p,(1+n)*n/2%(mod-1))*C[2*n-1][n-1]%mod<<'\n';
		else{
			dp[0]=1;
			for(int i=1;i<=n;i++)
				for(int j=1;j<i;j++)
					dp[i]=(dp[i]+1LL*dp[j-1]*qpow(2,(1LL*(i+j+1)*(i-j)/2)%(mod-1)))%mod;
			int ans=0;
			for(int i=1;i<=n;i++) ans=(ans+dp[i])%mod;
			cout<<ans<<'\n';
		}
	}
	fclose(stdin);
	fclose(stdout);
}
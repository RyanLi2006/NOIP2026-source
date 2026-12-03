#include<bits/stdc++.h>
#define int long long
using namespace std;

constexpr int N=5005,mod=1e9+7;
int _,__,n,p;
int a[N],sum[N];

int dp[N];
int calc(int x){ return x*(x+1)/2;}
int fastpow(int a,int b){
	if(b==0) return 1;
	int tmp=fastpow(a,b>>1);
	if(b&1) return tmp*tmp%mod*a%mod;
	else return tmp*tmp%mod; 
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>__;
	for(;__--;){
		cin>>n>>p;
		int f=1;
		for(int i=1;i<=n;i++) cin>>a[i],f&=(a[i]==0),sum[i]=sum[i-1]+a[i],dp[i]=0;
		dp[0]=1;
		for(int i=1;i<=n;i++){
			int sim=f;
			for(int j=i-1;j>=0;j--){
//				cout<<sim<<'\n';
				if(sim) dp[i]=(dp[i]+fastpow(p,sum[i]-sum[j])%mod*dp[j]%mod)%mod;
				for(int k=j+1;k<=i;k++) dp[i]=(dp[i]+fastpow(p,(i-j)*k)*dp[j]%mod)%mod;
//				sim=(sim==a[j]?sim:-1);
//				cout<<dp[i]<<' ';
			}
		}
		cout<<dp[n]<<'\n';
	}
}

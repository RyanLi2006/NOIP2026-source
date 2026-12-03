#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=507;
int n;ll p;
int a[N];
ll dp[N][N], ans;
ll ksm(ll x, ll y){
	ll res=1;
	x%=mod;
	while(y){
		if(y&1ll) res=res*x%mod;
		x=x*x%mod;
		y>>=1ll;
	}
	return res;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C, T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dp[0][0]=1;
		for(int i=1;i<=n;i++){
			dp[i][0]=0;
			for(int j=0;j<i;j++) dp[i][0]=(dp[i][0]+dp[i-1][j]*ksm(p, a[i])%mod)%mod;
			if(a[i]==i) dp[i][0]=0;
			for(int j=1;j<i;j++) dp[i][j]=dp[i-1][j]*ksm(p, j)%mod;
			dp[i][i]=0;
			for(int j=0;j<i;j++)
				for(int k=0;k<=j;k++)
					dp[i][i]=(dp[i][i]+dp[j][k]*ksm(p, i*(i-j))%mod)%mod;
			// for(int j=0;j<=i;j++)
			// 	cout<<dp[i][j]<<" ";
			// cout<<endl;
		}
		ll ans=0;
		for(int j=0;j<=n;j++)
			ans=(ans+dp[n][j])%mod;
		cout<<ans<<endl;
	}
	return 0;
}
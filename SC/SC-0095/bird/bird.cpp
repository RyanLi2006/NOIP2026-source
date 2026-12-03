#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5005;
ll dp[maxn][maxn],g[maxn][maxn],n,p,a[maxn];
const ll mod=1e9+7;
ll quickpow(ll x,ll k,ll m){
	ll ans=1,base=x;
	while(k){
		if(k&1)ans=ans*base%m;
		base=base*base%m;
		k>>=1;
	}
	return ans;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)
	for(int j=1;j<=n;j++)dp[i][j]=0;
	for(int i=1;i<=n;i++){
		if(a[i]==i)dp[i][i]=quickpow(p,i,mod),g[i][i]=i;
		else dp[i][i]=(quickpow(p,a[i],mod)+quickpow(p,i,mod))%mod; 
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			dp[i][j]=dp[i][j-1]*dp[j][j]%mod;
			for(int l=i;l<j;l++){
				ll dl=(i==l?1:dp[i][l-1]);
				ll num=0;
				for(int k=l;k<=j;k++)num=(num+quickpow(p,1ll*(j-l+1)*k,mod))%mod;
				dp[i][j]=(dp[i][j]+dl*num%mod)%mod;
			}
		}
	}
	cout<<dp[1][n]<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

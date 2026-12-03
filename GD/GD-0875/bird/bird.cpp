#include<bits/stdc++.h>
#define ll long long
#define PB push_back
using namespace std;
const int N=5005,mod=1e9+7;
ll dp[N][N],same[N][N],a[N];
ll n,m,c,T,b,y,r;
ll qpow(ll a,ll b) {
	ll cur=1;
	for(; b; b>>=1,a=a*a%mod)if(b&1) cur=cur*b%mod;
	return cur%mod;
}
ll inv(ll x) {
	return qpow(x,mod-2);
}
ll get_sum(ll l,ll r) {
	ll len=r-l+1;
	ll q=qpow(m,len*l);
	return ((qpow(q,len)-q+mod)%mod*inv(q-1)%mod-(same[l][r]==0?0:qpow(m,same[l][r]*len))+mod)%mod;
}
ll add(ll x,ll y) {
	return (x+y>=mod?x+y-mod:x+y);
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1; i<=n; i++) scanf("%lld",&a[i]);
		for(int i=1; i<=n; i++) same[i][i]=a[i];
		for(int l=1; l<n; l++)
			for(int i=1; i+l<=n; i++) {
				ll j=i+l;
				for(int k=i; k<j; k++)same[i][j]=(same[i][k]==same[k+1][j]?same[i][k]:0);
			}
		for(int l=1; l<=n; l++)
			for(int i=1; i+l<=n; i++) {
				ll j=i+l;
				for(int k=i; k<=j; k++) {
					ll len=j-k+1;
//					ll ndp=add((k-1>=i?dp[i][k-1]:0ll),dp[k][j]);
					ll ndp=((k-1>=i?dp[i][k-1]:0ll)+dp[k][j])%mod;
					dp[i][j]=(dp[i][j]+(ndp+(get_sum(i,k-1)+get_sum(k,j))%mod)%mod)%mod;
//					dp[i][j]=add(dp[i][j],add(ndp,add(get_sum(i,k-1),get_sum(k,j))));
				}
			}
		printf("%lld\n",dp[1][n]);
	}
	return 0;
}
/*
Çø¼ädp
0 3
1 2
0
2 2
1 2
3 1
2 1 0


*/

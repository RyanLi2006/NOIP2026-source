#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1000000007,man=5005;
int n,a[man],c,T;ll dp[man][man];ll p;
ll ksm(ll x,ll y){
	ll ret=1ll;
	while(y){
		if(y&1) ret=(ret*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return ret;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) dp[1][i]=1;
	for(int i=2;i<=n;i++){
		for(int j=i;j<=i*n;j++){
			for(int k=1;k<=n;k++){
				if(j-k>=0ll);
				dp[i][j]=(dp[i][j]+dp[i-1][j-k])%(mod-1ll);
			}
		}
	}
	ll ans=0ll;
	for(int i=n;i<=n*n;i++){
		ans=(ans+dp[n][i]*ksm(p,i)%mod)%mod;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
2 2
1 2

*/
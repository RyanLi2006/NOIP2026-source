#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll mod=1e9+7;
ll c,T,n,q,a[100],dp[20][300][20];
ll ksm(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		bool A=1;
		for(int i=1;i<=n;i++)A&=(a[i]==i);
		if(A){
			memset(dp,0,sizeof dp);
			for(int i=1;i<=n;i++)dp[1][i][i]=1;
			for(int i=1;i<n;i++){
				for(int j=i;j<=i*n;j++){
					for(int k=1;k<=n;k++){
						if(k*i<j)continue;
						for(int t=k;t<=n;t++){
							dp[i+1][j+t][t]=(dp[i+1][j+t][t]+dp[i][j][k])%mod;
						}
					}
				}
			}
			ll ans=0;
			for(int i=n;i<=n*n;i++){
				for(int j=1;j<=n;j++){
					ans=(ans+ksm(q,i)*dp[n][i][j])%mod;
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mid ((l+r)>>1)
int c;
ll n,p,a[5005],ans,dp[5005][5005];
const ll mod=1000000007;
ll fpow(ll x,ll k){
	if(k==0)return 1;
	ll t=fpow(x,k/2);
	if(k%2)return t*t%mod*x%mod;
	return t*t%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
//		if(c==3){
			dp[0][1]=1;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					for(int k=1;k<=j;k++){
						dp[i][j]=(dp[i][j]+dp[i-1][k]*fpow(p,j))%mod;
					}
					if(i==n)ans+=dp[i][j];
				}
			}
			cout<<ans<<'\n';
//		}
	}
	return 0;
}
/*

*/

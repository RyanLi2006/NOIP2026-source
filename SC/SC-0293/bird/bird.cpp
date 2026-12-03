#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
const ll mod=1e9+7;
ll n,p;
ll a[5010];
ll fat(ll num,ll m){
	ll he=1;
	if(m>=1){
		if(m&1){
			he=he*num%mod;
		}
		num=num*num%mod;
		m>>=1;
	}
	return he;
}
ll inv[5010];
ll dp[5010][5010];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			dp[1][i]=1;
		}
		for(int i=2;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int w=1;w<=j;w++){
					dp[i][j]+=dp[i-1][w];
				}
			}
		}
		ll ans=0;
		for(int i=1;i<=n;i++){
			ans+=dp[n][i];
			ans%=p;
		}
		cout<<fat(p,ans)<<"\n";
	}
	return 0;
}
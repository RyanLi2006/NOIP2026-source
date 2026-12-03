#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
const int N=5005;
ll dp[N][N];
ll po(ll x,ll y){
	ll k=1;
	while(y){
		if(y&1)k=k*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return k;
}
ll c,T;
ll n,p;
ll a[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		p%=mod;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		memset(dp,0,sizeof dp);
		for(int i=0;i<=n;i++)dp[1][i]=po(p,i);
		for(int i=2;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(j<i&&a[i]>i){
					dp[i][n+1]+=dp[i-1][j]*po(p,a[i])%mod;
					dp[i][n+1]%=mod; 
				}
				if((j<i)&&j!=0){
					int qs=1;
					if(a[i]==0)qs=0;
					for(int k=qs;k<=n;k++){
						dp[i][k]+=dp[i-1][j]*po(p,k)%mod;
						dp[i][k]%=mod;
					}
				}else if(j>=i){
					for(int k=i;k<=n;k++){
						dp[i][k]+=dp[i-1][j]*po(p,k)%mod;
						dp[i][k]%=mod;
					}
				}
			}
			for(int j=i;j<=n;j++){
				dp[i][j]+=dp[i-1][n+1]*po(p,j)%mod;
				dp[i][j]%=mod;
			}
		}
		/*for(int i=1;i<=n;i++){
			for(int j=0;j<=n+2;j++){
				cout<<dp[i][j]<<" ";
			}
			cout<<'\n';
		}*/
		ll ans=0;
		for(int i=0;i<=n;i++){
			ans+=dp[n][i];
			ans%=mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

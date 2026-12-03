#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const ll mod=1000000000+7;
ll c,t,n,p,a[20+10],dp[20+10][20+10][20+10][20+10];
ll ksm(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1) sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    //freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(ll i=1;i<=n;i++) cin>>a[i];
		memset(dp,0,sizeof(dp));
		for(ll i=1;i<=n;i++) for(ll j=1;j<=n;j++) dp[1][i][a[i]][a[i]]=ksm(p,a[i]),dp[1][i][i][i]=ksm(p,i);
		for(ll len=2;len<=n;len++){
			for(ll l=1;l+len-1<=n;l++){
				ll r=l+len-1;
				for(ll i=0;i<=n;i++){
					for(ll j=0;j<=n;j++){
						dp[l][r][a[l]][j]+=dp[l+1][r][i][j];
						dp[l][r][a[l]][j]%=mod;
						dp[l][r][l][j]+=dp[l+1][r][i][j];
						dp[l][r][l][j]%=mod;
						dp[l][r][l][j]=dp[l][r][l][j]*ksm(p,l)%mod;
						dp[l][r][i][j]+=dp[l+1][r][i][j];
						dp[l][r][i][j]%=mod;
						dp[l][r][i][j]=dp[l][r][i][j]*ksm(p,i)%mod;
						//可惜了这波贪了
						dp[l][r][i][a[r]]+=dp[l][r-1][i][j];
						dp[l][r][i][a[r]]%=mod;
						dp[l][r][i][r]+=dp[l][r-1][i][j];
						dp[l][r][i][r]%=mod;
						dp[l][r][i][r]=dp[l][r][i][r]*ksm(p,r)%mod;
						dp[l][r][i][j]+=dp[l][r-1][i][j];
						dp[l][r][i][j]%=mod;
						dp[l][r][i][j]=dp[l][r][i][j]*ksm(p,j)%mod;
						for(ll x=0;x<=n;x++){
							for(ll y=0;y<=n;y++){
								dp[l][r][i][j]-=dp[l+1][r-1][x][y]*ksm(p,i+j);
							}
						}
					}
				}
			}
		}
		//for(ll i=1;i<=n;i++) for(ll j=1;j<=n;j++) for(ll x=0;x<=n;x++) for(ll y=0;y<=n;y++) cout<<dp[i][j][x][y]<<" "<<i<<" "<<j<<" "<<x<<" "<<y<<endl;
		ll ans=0;
		for(ll i=0;i<=n;i++) for(ll j=0;j<=n;j++) ans+=dp[1][n][i][j];
		cout<<ans<<endl;
	}
	return 0;
}
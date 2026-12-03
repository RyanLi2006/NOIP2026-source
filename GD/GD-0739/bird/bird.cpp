#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
unsigned long long c,t,n,p,dp[5005][5005],ex[5005],a[5005],ans;
bool is[5005][5005];
unsigned long long qpow(unsigned long long x,unsigned long long y){
	unsigned long long ans=1;
	while(y){
		if(y&1){
			ans*=x;
			ans%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			ex[i]=0;
		}
		a[0]=0;
		for(int i=0;i<=n;i++)for(int j=0;j<=n;j++){	
			dp[i][j]=0;
			is[i][j]=0;
		}
		ex[0]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				ex[i]+=dp[i-1][j]*qpow(p,a[i]);
			}
			ex[i]+=ex[i-1]*qpow(p,a[i]);
			ex[i]%=mod;
			for(int j=1;j<=n;j++){
				for(int k=0;k<i;k++){
					dp[i][j]+=dp[i-1][k]*qpow(p,j);
					dp[i][j]%=mod;
				}
				if(j>=i){
					for(int k=i;k<=n;k++){
						dp[i][j]+=dp[i-1][k]*qpow(p,j);
						dp[i][j]%=mod;	
					}
					if(a[i-1]==0)dp[i][j]+=ex[i-1]*qpow(p,j);
					dp[i][j]%=mod;
				}
	//			cout<<dp[i][j]<<' ';
			}
	//		cout<<endl;
		}
		ans=0;
		if(a[n]==0)ans+=ex[n];
		for(int i=1;i<=n;i++){
			ans+=dp[n][i];
			ans%=mod;
		} 
		cout<<ans<<'\n';
	}
} 

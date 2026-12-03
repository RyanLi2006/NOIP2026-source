#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t;
int n,p;
int a[5005],dp[5005][5005],sum[5005];
int ks(int x,int y){
	int sum=1;
	while(y){
		if(y&1){
			sum=sum*x%mod; 
		}
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(register int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(register int i=0;i<=n;i++){
			for(register int j=0;j<=n;j++){
				dp[i][j]=0;
			}
		}
		if(c==3){
			for(register int i=1;i<=n;i++){
				sum[i]=1;
			}
			for(register int i=1;i<=n;i++){
				for(register int j=1;j<=n;j++){
					dp[i][j]=(ks(2,j)*sum[j])%mod;
				}
				for(register int j=1;j<=n;j++){
					sum[j]=(sum[j-1]+dp[i][j])%mod;
				}
			}
		}
		else{
			for(register int i=0;i<=n;i++){
				sum[i]=1;
			}
			for(register int i=1;i<=n;i++){
				for(register int j=0;j<=n;j++){
					if(j<=i-1&&j!=0){
						dp[i][j]=(ks(p,j)*(sum[j]-sum[0]+mod))%mod;
					}
					else dp[i][j]=((ks(p,j)*sum[j]+mod))%mod;
				//	cout<<sum[0]<<" "<<sum[j]<<" "<<ks(p,j)<<" "<<i<<" "<<j<<"  "<<dp[i][j]<<'\n';
				}
				sum[0]=dp[i][0];
				for(register int j=1;j<=n;j++){
					sum[j]=(sum[j-1]+dp[i][j])%mod;
				}
			}
		}
		cout<<sum[n]<<'\n';
	}
}


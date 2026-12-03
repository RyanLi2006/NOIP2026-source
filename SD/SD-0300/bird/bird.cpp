#include<bits/stdc++.h>
using namespace std;
long long dp[20][20][20][500],shu[100],c,t,n,p,mod = 1e9+7,sum[40][40][500],ans;
long long mi(int ci){
	if(ci==0)return 1;
	if(ci==1)return p;
	if(ci%2==1){
		return mi(ci-1)*p%mod;
	}
	return mi(ci/2)*mi(ci/2)%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int ggg = 1;ggg<=t;ggg++){
		cin>>n>>p;
		for(int i = 1;i<=n;i++){
			cin>>shu[i];
		}
		
		for(int i = 0;i<=n;i++){
			for(int j = 0;j<=n;j++){
				for(int m = 0;m<=n;m++){
					for(int k = 0;k<=n*n;k++){
					dp[i][j][m][k] = 0;
				}
				}
				
			}
		}
		for(int j = 0;j<=n;j++){
			if(shu[1]!=0&&j==0)continue;
			dp[1][j][j][j] = 1;
		}
		for(int i = 2;i<=n;i++){
			for(int j = 0;j<=n;j++){
					if(shu[i]!=0&&j==0)continue;
				for(int k = 0;k<=n*n;k++){
					long long jie = j,mmax = n;
					if(j==shu[i]){
						jie = i-1;
						mmax = i-1;
					}else if(j>=i){
						jie = n;
					}
					for(int x = 0;x<=jie;x++){
						for(int mm = 0;mm<=mmax;mm++){
							
						dp[i][j][max(j,mm)][k]+=dp[i-1][x][mm][k-j];
						dp[i][j][max(j,mm)][k]%=mod;
						}
					}
					for(int m = 0;m<=n;m++){
						
					if(shu[i-1]>jie)dp[i][j][max(j,m)][k]+=dp[i-1][shu[i-1]][m][k-j];
					dp[i][j][max(j,m)][k]%=mod;
					}
				
				}
				
			}
		}
		
		for(int i = 1;i<=n;i++){
			for(int j = 0;j<=n;j++){
			for(int k = 0;k<=n*n;k++){
				sum[i][j][k] = 0;
			}
		}
		}
		for(int i = 1;i<=n;i++){
			for(int j = 0;j<=n;j++){
			for(int k = 0;k<=n*n;k++){
				for(int l = 0;l<=n;l++){
					sum[i][j][k]+=dp[i][j][l][k];
				}
			}
		}
		}
		ans = 0;
			for(int j = 0;j<=n;j++){
			for(int k = 0;k<=n*n;k++){
				ans+=sum[n][j][k]*mi(k)%mod;
				ans%=mod;
			}
		
		}
		cout<<ans<<endl;
	}
	return 0;
}


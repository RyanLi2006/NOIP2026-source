#include<iostream>
#include<algorithm>
#include<cmath>
#include<string>
using namespace std;
#define int long long
int a[300005],b[3000005],dp[5005][5005];
const int mod=1e9+7;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
		while(t--){
			int n,p;
			cin>>n>>p;
			a[0]=1;
			for(int i=1;i<=300000;i++){
				a[i]=a[i-1]*p%mod;
			}
			for(int i=1;i<=n;i++){
				cin>>b[i];
			}
			for(int i=0;i<=n;i++){
				dp[0][i]=1;
			} 
			for(int i=1;i<=n;i++){
				for(int j=0;j<=n;j++){
					if(j!=b[i])
					for(int k=0;k<=j;k++){
						dp[i][j]+=dp[i-1][k];
					}
					else {
						for(int k=0;k<=n;k++){
							dp[i][j]+=dp[i-1][k];
						}
					}
				} 
			}
			int res=0;
			for(int i=0;i<=n;i++){
				res+=dp[n][i];
			}
			cout<<res<<endl;
		}
		
	return 0;
}


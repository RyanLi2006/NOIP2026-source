#include<bits/stdc++.h>
#define int long long
using namespace std;
int dp[85][6405];
int a[85];
int mi[6405];
int mod=1e9+7;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		memset(dp,0,sizeof(dp));
		int n,p,czs=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		mi[0]=1;
		for(int i=1;i<=n*n;i++){
			mi[i]=(mi[i-1]*p)%mod;
		}
		dp[0][0]=1;
		for(int i=0;i<n;i++){
			for(int j=i+1;j<=n;j++){
				for(int k=j;k<=n;k++){
					bool b=1;
					for(int l=i+1;l<=k;l++){
						if(a[l]!=j){
							b=0;
							break;
						}
					}
					if(b==1){
						continue;
					}
					for(int l=0;l+(k-i)*j<=n*n;l++){
						dp[k][l+(k-i)*j]+=dp[i][l];
						if(dp[k][l+(k-i)*j]>1e16){
							dp[k][l+(k-i)*j]%=mod;
						}
					}
				}
			}
			for(int l=0;l+a[i+1]<=n*n;l++){
				dp[i+1][l+a[i+1]]+=dp[i][l];
				if(dp[i+1][l+a[i+1]]>1e16){
					dp[i+1][l+a[i+1]]%=mod;
				}
			}
		}
		for(int i=0;i<=n*n;i++){
			dp[n][i]%=mod;
			czs+=dp[n][i]*mi[i];
			czs%=mod;
		}
		cout<<czs<<"\n";
	}
	return 0;
}

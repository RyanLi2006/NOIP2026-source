#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
int a[5005],dp[80][6400][2];
int qp(int a,int b){
	ll res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p,res=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		memset(dp,0,sizeof(dp));
		dp[0][0][1] = 1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<i;j++){
				if(j==a[i]){
					continue;
				}
				for(int k=0;k<=6400;k++){
					if(k>=(i-j)*j){
						dp[i][k][0]+=dp[j][k-(i-j)*j][1];
						dp[i][k][0]%=mod;
					}
				}
			}
			for(int j=1;j<=i;j++){
				for(int k=0;k<=6400;k++){
					if(k>=(i-j+1)*i){
						dp[i][k][1]+=dp[j-1][k-(i-j+1)*i][0]+dp[j-1][k-(i-j+1)*i][1];
						dp[i][k][1]%=mod;
					}
				}
			}
			if(a[i]!=i){
				for(int j=a[i];j<=6400;j++){
					dp[i][j][0]+=dp[i-1][j-a[i]][0]+dp[i-1][j-a[i]][1];
					dp[i][j][0]%=mod;
				}
			}
		}
		for(int i=0;i<=10;i++){
			if(dp[n][i][0]+dp[n][i][1]){
				res+=qp(p,i)*(dp[n][i][0]+dp[n][i][1]);
				res%=mod;
			}
		}
		cout<<res<<'\n';
	}
	return 0;
}

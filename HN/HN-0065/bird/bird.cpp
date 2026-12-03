#include<bits/stdc++.h>
using namespace std;
const int maxn=507;
const int mod=1e9+7;
int n,p;
int ans=0;
int a[maxn];
int sum[maxn];
int dp[maxn][maxn*maxn];
int qpow(int x,int y){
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
void solve1(){
	dp[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n*n;j++){
			for(int k=0;k<=i-1;k++){
				for(int q=k+1;q<=i&&(i-k)*q<=j;q++){
					dp[i][j]+=dp[k][j-(i-k)*q];
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<=n*n;i++){
		ans=(ans+qpow(p,i)*dp[n][i])%mod;
	}
	return ;
}
void solve2(){
	dp[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n*n;j++){
			for(int k=0;k<=i-1;k++){
				dp[i][j]+=dp[k][j];
				for(int q=k+1;q<=i&&(i-k)*q<=j;q++){
					dp[i][j]+=dp[k][j-(i-k)*q];
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<=n*n;i++){
		ans=(ans+qpow(p,i)*dp[n][i])%mod;
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n*n;j++){
			cout<<dp[i][j]<<"  ";
		}
		cout<<endl;
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n*n;j++){
				dp[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==3){
			solve1();
		}
		else{
			solve2();
		}
		cout<<ans<<"\n";
	}
	return 0;
}
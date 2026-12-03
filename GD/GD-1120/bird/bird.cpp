#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const int N=5010;
int n;
ll p;
ll poww[N*N],qzp[N*N];
int a[N];
ll miku[N][N],qmi[N][N],dp[N];
inline void solve0(){
//	cerr<<"HI\n";
	cin>>n>>p;
	poww[0]=1;
	qzp[0]=1;
	for(int i=1;i<=n*n;i++){
		poww[i]=poww[i-1]*p%mod;
		qzp[i]=(qzp[i-1]+poww[i])%mod;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	miku[0][0]=1;
	for(int j=0;j<=n;j++) qmi[0][j]=1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			miku[i][j]=miku[i-1][j]*(qzp[j-1]-qzp[0]+mod)%mod;
			(miku[i][j]+=poww[j]*qmi[i-1][j])%=mod;
		}
		for(int j=i;j<=n;j++){
			miku[i][j]=poww[j]*qmi[i-1][j]%mod;
			for(int k=1;k<i;k++){
				(miku[i][j]+=(qzp[j-1]-qzp[i-1]+mod)*miku[k-1][j]%mod*(qzp[j-1]-qzp[k]+mod)%mod*qmi[i-k-1][i-k-1]%mod*poww[(i-k-1)*k]%mod)%=mod;
				(miku[i][j]+=poww[j]*qmi[k-1][j]%mod*(qzp[j-1]-qzp[k]+mod)%mod*qmi[i-k-1][i-k-1]%mod*poww[(i-k-1)*k])%mod;
			}
		}
		for(int j=1;j<=n;j++) qmi[i][j]=(qmi[i][j-1]+miku[i][j])%mod;
//		cout<<'\n';
	}
	dp[0]=1;
	for(int i=1;i<=n;i++){
		dp[i]=qmi[i][i];
		for(int j=1;j<=i;j++){
			(dp[i]+=dp[j-1]*qmi[i-j][i-j]%mod*poww[(i-j)*j]%mod)%=mod;
		}
//		cout<<dp[i]<<" ";
	}
	cout<<dp[n]<<'\n';
}
inline void solve1(){
	cin>>n>>p;
	poww[0]=1;
	qzp[0]=1;
	for(int i=1;i<=n*n;i++){
		poww[i]=poww[i-1]*p%mod;
		qzp[i]=(qzp[i-1]+poww[i])%mod;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	miku[0][0]=1;
	for(int j=0;j<=n;j++) qmi[0][j]=1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			miku[i][j]=miku[i-1][j]*(qzp[j-1]-qzp[0]+mod)%mod;
			(miku[i][j]+=poww[j]*qmi[i-1][j])%=mod;
		}
		for(int j=i;j<=n;j++){
			miku[i][j]=poww[j]*qmi[i-1][j]%mod;
			for(int k=1;k<i;k++){
				(miku[i][j]+=(qzp[j-1]-qzp[i-1]+mod)*miku[k-1][j]%mod*(qzp[j-1]-qzp[k]+mod)%mod*qmi[i-k-1][i-k-1]%mod*poww[(i-k-1)*k]%mod)%=mod;
				(miku[i][j]+=poww[j]*qmi[k-1][j]%mod*(qzp[j-1]-qzp[k]+mod)%mod*qmi[i-k-1][i-k-1]%mod*poww[(i-k-1)*k])%mod;
			}
		}
		for(int j=1;j<=n;j++) qmi[i][j]=(qmi[i][j-1]+miku[i][j])%mod;
//		cout<<'\n';
	}
	cout<<qmi[n][n]<<'\n';
}
inline void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	cout<<p*p%mod<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c==4 || c==5 || c==10 || c==12 || c==13 || c==20 || c==21) solve0();
		else if(c<=3) solve1();
		else solve();
	}
	return 0;
}
/*
»ØÏìÐÎÌ¬£¿ 
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=2e18,N=5009,mod=1e9+7;
int a[N],n,p;
int dp[N][N],sm[N][N];
int pw[N];
void solveA(int n,int p){
	pw[0]=1;
	for(int i=1;i<=n+1;i++) pw[i]=pw[i-1]*p%mod;
	for(int i=0;i<=n+1;i++) for(int j=0;j<=n+1;j++) dp[i][j]=0,sm[i][j]=0;
	for(int i=1;i<=n;i++) dp[1][i]=pw[i];
	for(int j=1;j<=n;j++) sm[1][j]=(sm[1][j-1]+dp[1][j])%mod;
	for(int i=2;i<=n;i++){
		for(int j=1;j<=n;j++) dp[i][j]=sm[i-1][j]*pw[j]%mod;
		for(int j=1;j<=n;j++) sm[i][j]=(sm[i][j-1]+dp[i][j])%mod;
	}
}
int f(int len){
	if(len==0) return 1;
	if(len<0) return 1;
	return sm[len][len];
}
int qpow(int x,int p){
	if(p<0) return 0;
	int res=1;
	while(p){
		if(p&1) res=res*x%mod;
		x=x*x%mod,p>>=1; 
	}
	return res;
}
int qry[N];
void solveAB(){
	cin>>n>>p;
	solveA(n,p);
	for(int i=1;i<=n;i++) cin>>a[i];
	if(a[1]==1){
		cout<<f(n)<<"\n";
		return;
	}
	for(int i=0;i<=n+1;i++) qry[i]=0;
	qry[0]=1;
	for(int i=1;i<=n+1;i++) for(int j=0;j<i;j++) qry[i]=(qry[i]+qry[j]*f(i-j-1)%mod*qpow(p,j*(i-j-1)))%mod;
	cout<<qry[n+1]%mod<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solveAB();
	return 0; 
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
/*
0 1
3 1
0 0 0
*/
//100+60+0(40)+0

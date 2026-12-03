#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin);\
				freopen(x".out","w",stdout);
#define int long long
using namespace std;
const int N=505,mod=1e9+7;
int pw[N],n,p,a[N],dp[N][N][N],g[N][N],s[N][N];
void DP(int l,int r){
	dp[l][r][0]=dp[l+1][r-1][0];
	for(int c=l+1;c<r;c++)
		dp[l][r][0]=(dp[l][r][0]+dp[l+1][r-1][c]*pw[a[l]]%mod*pw[a[r]]%mod)%mod;
	if(r==l+1) dp[l][r][0]=pw[a[l]]%mod*pw[a[r]]%mod;
	// for(int c=1;c<=n;c++)
	// 	dp[l][r][0]=(dp[l][r][0]+dp[l+1][r][c]+dp[l][r-1][c]-dp[l+1][r-1][c])%mod;
	for(int c=l;c<=r;c++){
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) g[i][j]=s[i][j]=0;
		g[l][0]=s[l][0]=1;
		for(int cc=1;cc<=n;cc++) s[l][cc]=(s[l][cc-1]+g[l][cc])%mod;
		// cout<<"l="<<l<<' '<<"r="<<r<<" c="<<c<<"\n";
		for(int i=l+1;i<r;i++){
			g[i][0]=s[i-1][n]*pw[c]%mod;
			for(int p=l;p<=i;p++)
				for(int cc=p;cc<=i;cc++)
					if(cc!=c)
						g[i][cc]=(s[p-1][n]-g[p-1][cc]+mod)%mod*dp[p][i][cc]%mod;
			s[i][0]=g[i][0];
			for(int cc=1;cc<=n;cc++) s[i][cc]=(s[i][cc-1]+g[i][cc])%mod;
			// for(int cc=0;cc<=n;cc++) cout<<g[i][cc]<<' ';
		}
		dp[l][r][c]=s[r-1][n]*pw[c]%mod*pw[c]%mod;
		// cout<<"dp["<<l<<"]["<<r<<"]["<<c<<"]="<<dp[l][r][c]<<'\n';
	}
}
void work(){
	memset(dp,0,sizeof dp);
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++){
		cin>>a[i],dp[i][i][0]=pw[a[i]],dp[i][i][i]=pw[i];
		if(i==a[i]) dp[i][i][0]=0;
	}
	for(int len=2;len<=n;len++)
		for(int l=1;l+len-1<=n;l++)
			DP(l,l+len-1);
	// for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) g[i][j]=s[i][j]=0;
	// g[0][0]=s[0][0]=1;
	// for(int cc=1;cc<=n;cc++) s[0][cc]=(s[0][cc-1]+g[0][cc])%mod;
	// for(int i=1;i<=n;i++){
	// 	g[i][0]=s[i-1][n]*pw[a[i]]%mod;
	// 	for(int p=1;p<=i;p++)
	// 		for(int cc=p;cc<=i;cc++)
	// 			g[i][cc]=(s[p-1][n]-g[p-1][cc]+mod)%mod*dp[p][i][cc]%mod;
	// 	s[i][0]=g[i][0];
	// 	for(int cc=1;cc<=n;cc++) s[i][cc]=(s[i][cc-1]+g[i][cc])%mod;
	// }
	int res=dp[1][n][0];
	// for(int i=0;i<=n;i++) res=(res+g[n][i])%mod;//,cout<<g[n][i]<<' ';
	for(int c=1;c<=n;c++)
		res=(res+(c!=1)*dp[2][n][c]*(pw[a[1]]+pw[1])%mod+
				(c!=n)*dp[1][n-1][c]*(pw[a[n]]+pw[n])%mod+dp[1][n][c])%mod;
	cout<<res<<'\n';
}
signed main(){
	file("bird")
	int c,t;
	cin>>c>>t;
	while(t--) work();
	return 0;
}
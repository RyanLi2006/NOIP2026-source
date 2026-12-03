#include<bits/stdc++.h>
using namespace std;

const int N=5000,mod=1e9+7;

int tid,t;
int n,B;
int a[N+5];

long long pw[N*N+5],sp[N*N+5];
long long dp[N+5][N+5];

void do_dp(int l,int r){
	if(l==r){
		dp[l][r]=sp[l];
		return;
	}
	dp[l][r]=0;
	for(int p=l+1;p<=r;++p){
		long long bk=dp[p-l+1][r-l]*pw[l*(r-p)]%mod;
		long long ft=dp[l][p-1];
		dp[l][r]=(dp[l][r]+bk*ft%mod*sp[l])%mod;
		/*if(l==1 && r==2){
			cout<<dp[r-l][r-l]<<'t'<<pw[l*(r-p)]<<'\n';
			cout<<bk<<','<<ft<<'x'<<sp[l]<<'\n';
		}*/
	}
	dp[l][r]=(dp[l][r]+dp[1][r-l]*sp[r]%mod*pw[(r-l)*l])%mod;
	/*dp[l][r]=(dp[l][r]+dp[1][r-l]*sp[l]%mod*pw[r-l])%mod;
	for(int p=l+1;p<=r;++p){
		dp[l][r]=(dp[l][r]+dp[1][r-l]*pw[p]%mod*pw[r-l])%mod;
	}*/
	return;
}

long long f[N+5];

int solve(){
	pw[0]=1;
	sp[0]=0;
	for(int i=1;i<=n*n;++i){
		pw[i]=pw[i-1]*B%mod;
		sp[i]=(sp[i-1]+pw[i])%mod;
	}
	for(int i=0;i<=n;++i){
		for(int j=0;j<=n;++j){
			if(i>j){
				dp[i][j]=1;
			}
		}
	}
	for(int r=1;r<=n;++r){
		for(int l=1;l<=r;++l){
			do_dp(l,r);
		}
	}
	f[0]=1;
	for(int i=1;i<=n+1;++i){
		f[i]=f[i-1];
		for(int j=0;j<=i-2;++j){
			f[i]=(f[i]+1ll*f[j]*dp[1][i-j-1]%mod*pw[(i-j-1)*j])%mod;
		}
	}
	return f[n+1];
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>tid>>t;
	while(t--){
		cin>>n>>B;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		cout<<solve()<<'\n';
	}
	return 0;
}//answer 20pts

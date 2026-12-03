#include<bits/stdc++.h>
using namespace std;

#define int long long 

const int mod=1e9+7;

int c,t;
inline int quickpow(int a,int b) {
	int res=1;
	while(b) {
		if(b&1) (res*=a)%=mod;
		(a*=a)%=mod;b>>=1;
	}return res;
}
int n,p,a[20],dp[20][(1<<16)+5][20];
//i->1 yitian <jde  
//last a_i=b_i k
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dp[0][0][0]=1;
		for(int i=1;i<=n;i++) {
			for(int j=0;j<(1<<i);j++) {
				int cnt=1;
				for(int l=0;l<i;l++) (dp[i][j|(1<<i-1)][l]+=quickpow(p,i)*dp[i-1][j][l]%mod)%=mod;
				for(int k=i;k>=1;k--) {
					if((j>>(k-1))&1) {
						cnt++;
						for(int l=0;l<k;l++) {
							(dp[i][j|(1<<(i-1))][l]+=quickpow(p,cnt*i)*dp[i-1][j][l]%mod)%=mod;
						}					
					}for(int l=0;l<k;l++) {
						(dp[i][j|(1<<(i-1))][l]+=quickpow(p,cnt*k)*dp[i-1][j][l]%mod)%=mod;
					}
				}for(int l=0;l<i;l++) {
					if(a[i]!=0) if((!(j>>(a[i]-1))&1)&&a[i]<i) continue;
					dp[i][j|(1<<(i-1))][i]+=quickpow(p,a[i])*dp[i-1][j][l]%mod;
					dp[i][j|(1<<(i-1))][i]%=mod;
				}for(int l=0;l<i;l++) {
					dp[i][j][l]+=dp[i-1][j][l];
					dp[i][j][l]%=mod;
				}
			}                           
		}int res=0;
		for(int i=0;i<=n;i++) (res+=dp[n][(1<<n)-1][i])%=mod;
		cout<<res<<'\n';
	}
	return 0;
}

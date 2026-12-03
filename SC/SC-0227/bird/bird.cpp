#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e2+2,mod=1e9+7;
int c,t;
ll dp[MAXN][MAXN];
ll power(ll un,ll up){
	ll cnt=1;
	while(up){
		if(up%2){
			cnt=cnt*un%mod;
		}
		up/=2;
		un=un*un%mod;
	}
	return cnt;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ll n,q;
		scanf("%lld%lld",&n,&q);
		q%=mod;
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			int a;
			scanf("%d",&a);
		}
		for(int i=1;i<=n;i++){
			dp[i][i]=1;
		}
		for(int len=2;len<=n;len++){
			for(int i=1;i<=n;i++){
				int j=i+len-1;
				if(j>n) continue;
				for(int k=i;k<j;k++){
					dp[i][j]=(dp[i][k]*dp[k+1][j]%mod+dp[i][j])%mod;
					if(k==i){
						dp[i][j]=(dp[i][j]+dp[i+1][j])%mod;
					}
					if(k+i==j) {
						dp[i][j]=(dp[i][j]+dp[i][j-1])%mod;
					}
				}
			}
		}
		printf("%lld\n",power(q,dp[1][n]));
	}
}
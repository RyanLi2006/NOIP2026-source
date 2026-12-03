#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int dp[20][1<<17],n,p,a[25],pw[405];
void sl(){
	cin>>n>>p;
	for (int i=1;i<=n;i++){
		cin>>a[i];
	}
	pw[0]=1;
	for (int i=1;i<=400;i++){
		pw[i]=pw[i-1]*p%mod;
	}
	memset(dp,0,sizeof(dp));
	dp[0][0]=1;
	for (int i=1;i<=n;i++){
		for (int j=0;j<(1<<n);j++){
			for (int k=j;k;k=(j&(k-1))){
				int mx=0,mi=0,fl=1,ct=0;
				for (int l=1;l<=n;l++){
					if ((k & (1<<l-1)) && a[l]!=i){
						if (!mi) mi=l;
						mx=l;
					}
				}
//				mi=min(mi,i);
//				mx=max(mx,i);
				for (int l=mi;l<=mx;l++){
					if (!(j & (1<<l-1))){
						fl=0;
						break;
					}
				}
				for (int l=0;l<n;l++) ct+=((k>>l)&1);
				if (fl){
					dp[i][j]=(dp[i][j]+dp[i-1][j^k]*pw[ct*i])%mod;
				}
			}
			dp[i][j]=(dp[i][j]+dp[i-1][j])%mod;
		}
	}
	int ans=0;
	for (int i=0;i<(1<<n);i++){
		int fl=1;
		for (int j=1;j<=n;j++){
			if (!(i & (1<<j-1)) && a[j]){
				fl=0;
				break;
			}
		}
		if (fl){
			ans=(ans+dp[n][i])%mod;
		}
	}
	cout<<ans<<'\n';
}
signed main(){
//	freopen("ts.txt","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _,__;
	cin>>__>>_;
	while (_--) sl();
}
/*

*/

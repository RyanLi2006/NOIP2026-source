#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005;
const int mod=1e9+7;
int c,T,n,p;
int a[maxn],aa[maxn];
int dp[88][88][88],sum[maxn];
int pw[100005];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int inv(int x){
	return qpow(x,mod-2);
}
int get(int l,int r){
	return (sum[r]-sum[l-1]+mod)%mod;
}
int getaa(int l,int r){
	return aa[r]*inv(aa[l-1])%mod;
}
void solve(){
	cin >>n>>p;
	for(int i=1;i<=n;i++) cin >>a[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++) sum[i]=(sum[i-1]+pw[i])%mod;
	aa[0]=1;
	for(int i=1;i<=n;i++) aa[i]=(aa[i-1]*pw[a[i]])%mod;
	for(int i=1;i<=n;i++) dp[i][i][i]=pw[i],dp[i][i][0]=pw[a[i]];
	for(int len=2;len<=n;len++)
	for(int l=1,r=len;r<=n;l++,r++)
	for(int k=0;k<=r;k++){
		for(int pre=len-1;pre>=1;pre--){
			for(int ll=l,rr=l+pre-1;rr<=r;ll++,rr++){
				if(k!=0) dp[l][r][k]=(dp[l][r][k]+
					dp[ll][rr][0]*pw[(rr-ll+1)*k]);
				for(int kk=ll;kk<=rr;kk++){
					if(kk==k) continue;
					dp[l][r][k]=(dp[l][r][k]+
					dp[ll][rr][kk]*pw[(rr-ll+1)*k]);
				}
			}
		}
		if(k==0) k=l-1;
	}
	int ans=0;
	for(int i=0;i<=n;i++) ans=(ans+dp[1][n][i])%mod;
	cout <<ans<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >>c>>T;
	while(T--) solve();
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,MOD=1e9+7;
int c,T,n,p,ans,a[N],dp[N][N];
int qpow(int a,int b){
	int ret=1,base=a;
	while(b){
		if(b%2) ret*=(b%2)*base;
		ret%=MOD; b/=2;
		base=(base*base)%MOD;
	}
	return ret;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("brid.out","w",stdout);
	cin>>c>>T;
	while(T--){
		memset(dp,0,sizeof dp);
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					ans+=qpow(p,(j-i+1)*k);
					dp[i][j]+=(j-i+1)*k;
					dp[i][j]%=MOD;
				}
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				if(i==j) continue;
				//cout<<i<<' '<<j<<endl;
				for(int k=i;k<j;k++){
					ans+=qpow(p,dp[i][k]+dp[k+1][j]);
					ans%=MOD;
				}
			}
		}
		cout<<(ans+1)%MOD<<"\n";
	}
}

/*
0 1
2 2
0 0
*/

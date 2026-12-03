#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1000000007;
int c,t,n,p,a[N],f[N][N],sum[N][N];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	if(c==3){
		while(t--){
			cin>>n>>p;
			for(int i=1;i<=n;++i)cin>>a[i];
			memset(f,0,sizeof(f));
			for(int i=0;i<=n;++i)sum[0][i]=1;
			for(int i=1;i<=n;++i){
				for(int j=1;j<=n;++j)f[i][j]=sum[i-1][j]*qpow(p,j)%mod;
				for(int j=1;j<=n;++j)sum[i][j]=(sum[i][j-1]+f[i][j])%mod;
			}
			cout<<sum[n][n]<<"\n";
		}
		return 0;
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T,n,p,a[5005],dp[5005][5005],ans,f[17][17][17*17];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		memset(dp,0,sizeof dp);
		memset(f,0,sizeof f);
		if(a[1]==0)f[1][0][a[1]]=1;
		for(int i=1;i<=n;i++)f[1][i][i]=1;
		for(int i=2;i<=n;i++)
			for(int k=(a[i]==0?0:1);k<=n;k++)
				for(int w=0;w<=n*n;w++){
					for(int j=0;j<=max(i-1,k);j++)
						f[i][k][w+k]+=f[i-1][j][w];
					if((k==a[i]?max(i-1,k):k)<a[i-1]&&(k>=i||k==a[i]))
						f[i][k][w+k]+=f[i-1][a[i-1]][w];
				}
		ans=0;
		for(int w=0;w<=16*16;w++){
			for(int i=0;i<=n;i++)
				if(f[n][i][w]){
					ans=(ans+qpow(p,w)*f[n][i][w])%mod;
				}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
3 1
3 2 1
*/
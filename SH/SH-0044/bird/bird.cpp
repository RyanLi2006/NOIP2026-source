#include<bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
int c,t;
long long n,p,a[5001],powp[5001];
long long f[5001][5001];
long long solve(long long d,long long u){
	if(d>n)return 1;
	if(f[d][u]!=-1)return f[d][u];
	long long ans=0;
	if(a[d]==0){
		ans=(ans+solve(d+1,u))%MOD;
	}else if(d>=u){
		ans=(ans+((powp[a[d]]*solve(d+1,d+1))%MOD))%MOD;
	}
	for(long long i=u;i<=n;i++){
		if(i==a[d])continue;
		ans=(ans+((powp[i]*solve(d+1,i))%MOD))%MOD;
	}
	f[d][u]=ans;
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		powp[0]=1;
		for(long long i=1;i<=n;i++)powp[i]=(powp[i-1]*p)%MOD;
		for(long long i=1;i<=n;i++)cin>>a[i];
		for(long long i=1;i<=n;i++)
			for(long long j=1;j<=n;j++)
				f[i][j]=-1;
		cout<<solve(1,1)<<endl;
	}
	return 0;
}


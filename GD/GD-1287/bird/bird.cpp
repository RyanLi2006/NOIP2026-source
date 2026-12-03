#include<bits/stdc++.h>
#define int long long
using namespace std;
int f[81][81*81][81];
int a[5005];
int n,p;
int const mod=1e9+7;
int powk(int num,int c){
	int d=1;
	while(c){
		if(c&1)(d*=num)%=mod;
		(num*=num)%=mod;c/=2;
	}
	return d;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
	cin>>n>>p;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=1;i<=n;++i){
		for(int j=0;j<=n*n;++j){
			for(int k=0;k<=n;++k)f[i][j][k]=0;
		}
	}
	f[0][0][0]=1;
	for(int i=0;i<n;++i){
		for(int j=0;j<=i*n;++j){
			for(int k=0;k<=i;++k){
				if(!f[i][j][k])continue;
				for(int ne=i+1;ne<=n;++ne){
					(f[i+1][j+ne][ne]+=f[i][j][k])%=mod;
				}
			}
			for(int k=1;k<=n;++k){
				(f[i+1][j+k][k]+=f[i][j][k])%=mod;
			}
			(f[i+1][j+a[i]][0]+=f[i][j][0])%=mod;
		}
	}
	int ans=0;
	for(int i=0;i<=n*n;++i){
		int num=0;
		for(int j=0;j<=n;++j)(num+=f[n][i][j])%=mod;
		ans+=powk(p,i)*num%mod;
		ans%=mod;
	}
	cout<<ans<<endl;
		
	}
	return 0;
}

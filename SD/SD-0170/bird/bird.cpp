#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int qpow(int a,int b){
	int fac=1;
	while(b){
		if(b&1)fac*=a,fac%=mod;
		a*=a,a%=mod;
		b>>=1;
	}
	return fac;
}
int c,T;
int n,p;
int a[5005];
int f[2][85][7305];//当前位置i 延续值j j=0代表不能延续 如果j>i 就必须继续延续 当前sum 数组里放cnt
int pw[7305];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n<=80){
			pw[0]=1;
			for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
			memset(f,0,sizeof f);
			int pre=0,now=1;
			if(a[1]==0)f[pre][a[1]][a[1]]=1;
			for(int i=1;i<=n;i++)f[pre][i][i]=1;
			for(int i=1;i<n;i++){
				for(int j=0;j<=n;j++)for(int k=0;k<=n*n;k++)f[now][j][k]=0;
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n*n;k++){
						if(!f[pre][j][k])continue;
						//cout<<f[pre][j][k]<<" ";
						if(j==0){
							f[now][0][k+a[i+1]]=(f[now][0][k+a[i+1]]+f[pre][j][k])%mod;
							for(int p=i+1;p<=n;p++)f[now][p][k+p]=(f[now][p][k+p]+f[pre][j][k])%mod;
							continue;
						}
						if(j>i){
							f[now][j][k+j]=(f[now][j][k+j]+f[pre][j][k])%mod;
							continue;
						}
						f[now][j][k+j]=(f[now][j][k+j]+f[pre][j][k])%mod;
						f[now][0][k+a[i+1]]=(f[now][0][k+a[i+1]]+f[pre][j][k])%mod;
						for(int p=i+1;p<=n;p++)f[now][p][k+p]=(f[now][p][k+p]+f[pre][j][k])%mod;
					}
				}
				swap(pre,now);
			}
			int ans=0;
			for(int i=0;i<=n;i++){
				for(int j=0;j<=n*n;j++){
					if(!f[pre][i][j])continue;
					ans=(ans+f[pre][i][j]*pw[j]%mod)%mod;
					cout<<i<<","<<j<<":"<<f[pre][i][j]<<"\n";
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 1
2 2
1 2
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5050,mod=1e9+7;
int c,T;
int n,p;
int a[N];
int f[N][N];
int qpow[N];
int sum[N];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) sum[i]=a[i]+sum[i-1];
		qpow[0]=1;
		for(int i=1;i<=n*n;i++) qpow[i]=qpow[i-1]*p%mod;
		f[0][0]=1;
		for(int i=1;i<=n;i++){
			f[0][i]=qpow[sum[i]];
			//cout<<f[0][i];
		}
		
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				f[i][j]=f[i-1][j];
				int flag=0;
				int c=j;
				for(;c>=i;c--){
					for(int k=c;k>=1;k--){
						if(a[k]==i){
							int x=k;
							while(a[x-1]==i && x-1>=1){
								x--;
							} 
							f[i][j]=(f[i][j]+((f[i-1][k-1]-f[i-1][x-1]*qpow[sum[k-1]-sum[x-1]]+mod)%mod)*qpow[i*(c-k+1)]*qpow[sum[j]-sum[c]]%mod)%mod;
						}
						else
							f[i][j]=(f[i][j]+f[i-1][k-1]*qpow[i*(c-k+1)]*qpow[sum[j]-sum[c]]%mod)%mod;
					}
				}
				
			}
		}
		cout<<f[n][n]<<endl;
	}
	return 0;
}

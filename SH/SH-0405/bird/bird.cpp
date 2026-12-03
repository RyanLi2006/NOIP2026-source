#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define ll long long
#define mod 1000000007

int n;ll p;
int a[N];

#define NN 88
ll f[NN][NN][NN];
ll pw[N];

namespace Solve{
	
	ll solve(){
		for(int i=0;i<=n+1;++i){
			for(int j=0;j<=n+1;++j){
				for(int k=0;k<=n+1;++k)
					f[i][j][k]=0; 
			}
		}
		f[0][0][0]=1;
		for(int i=1;i<=n;++i){
			for(int x=1;x<i;++x){
				for(int j=1;j<=x;++j){
					for(int k=i;k<=n;++k){
						f[i][j][k]+=f[i-1][j][k]*pw[x];
						f[i][j][k]%=mod;
					}
					f[i][j][0]+=f[i-1][j][0]*pw[x];
					f[i][j][0]%=mod;
				}
			}
			for(int k=i;k<=n;++k){
				for(int j=1;j<i;++j){ 
					f[i][j][k]+=f[i-1][j][k]*pw[i];
					f[i][j][k]%=mod;
				}
				f[i][i][k]+=f[i-1][0][k]*pw[i];
				f[i][i][k]%=mod;
			}
			for(int j=1;j<i;++j){ 
				f[i][j][0]+=f[i-1][j][0]*pw[i];
				f[i][j][0]%=mod;
			}
			f[i][i][0]+=f[i-1][0][0]*pw[i];
			f[i][i][0]%=mod;
			for(int x=i+1;x<=n;++x){
				for(int j=0;j<=i;++j){
					for(int k=i;k<=n;++k){
						f[i][j][max(k,x)]+=f[i-1][j][k]*pw[x]%mod;
						f[i][j][max(k,x)]%=mod; 
					}
					f[i][j][x]+=f[i-1][j][0]*pw[x]%mod;
					f[i][j][x]%=mod; 
				}
			}
		}
		ll ans=0;
		for(int j=0;j<=n;++j){
			ans+=f[n][j][n]+f[n][j][0];
			ans%=mod;
		}
		return ans;
	}
	
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int c,T;scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%lld",&n,&p);pw[0]=1;
		for(int i=1;i<=n;++i)scanf("%d",&a[i]),pw[i]=pw[i-1]*p%mod;

		printf("%lld\n",Solve::solve());
	}

	return 0;
}


#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7;
const int N=5e3+5; 
int c,t;
ll n,p;
ll f[N][N];
ll sum[N][N];
ll a[N];
ll cnt,summ;
ll cc[N];
ll qop(ll x,ll y){
	cnt=x,summ=1;
	while(y){
		if(y&1)summ=(summ*cnt)%mod;
		cnt=(cnt*cnt)%mod;
		y>>=1;
	}
	return summ;
}
signed main(){
	cin>>c>>t;
	while(t--){
		scanf("%lld %lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=0;i<=n;i++){
			if(i==1)f[1][i]=p;
			else if(a[1]==i)f[1][i]=qop(p,i);
			sum[1][i]=(sum[1][i-1]+f[1][i])%mod;
		}
		sum[0][n]=1;
		for(ll i=2;i<=n;i++){
			for(int j=0;j<i;j++){
				f[i][i]=(f[i][i]+(sum[j][n]*qop(p,(i-j)*i))%mod)%mod;
			}
			for(int j=0;j<=n;j++){
				if(i<j&&a[i]!=j)continue;
				if(j==0&&a[i]!=0)continue;
				if(i==j)continue;
				if(j==a[i]){
					f[i][j]=(sum[i-1][n]*qop(p,a[i]))%mod;
				}
				else{
					f[i][j]=(sum[i-1][j]*qop(p,j))%mod;
				}
			}
			for(int j=1;j<=n;j++)sum[i][j]=(sum[i][j-1]+f[i][j])%mod;
		}
		printf("%lld\n",sum[n][n]);
	}
	
	return 0;
}

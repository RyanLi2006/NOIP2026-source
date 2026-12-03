#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,p,a[5001];
int f[301][301][301];
int as[5001],inv_as[5001];
int bs[5001],inv_bs[5001];
int fastpow(int x,int y){
	int ret=1;
	while(y!=0){
		if(y&1)ret=(ret*x)%mod;
		x=(x*x)%mod,y>>=1;
	}
	return ret;
}
void solve(){
	as[0]=inv_as[0]=1;
	for(int i=1;i<=n;i++){
		as[i]=(as[i-1]*fastpow(p,a[i]))%mod;
		inv_as[i]=fastpow(as[i],mod-2);
		bs[i]=fastpow(p,i);
		inv_bs[i]=fastpow(bs[i],mod-2);
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++)
			for(int k=j;k<=i;k++){
				f[i][j][k]=as[j-1]*fastpow(bs[i],j-i+1);
				for(int i2=1;i2<min(j+1,i);i2++)
					for(int j2=1;j2<=min(i-1,i2);j2++)
						for(int k2=j2;k2<=i2;k2++){
							int ad;
							if(i2>=j)ad=f[i2][j2][k2]*fastpow(inv_bs[k2],i2-j+1)%mod;
							else ad=f[i2][j2][k2]*as[j-1]%mod*inv_as[i2]%mod;
							f[i][j][k]=(f[i][j][k]+ad*fastpow(bs[i],j-i+1))%mod;
						}
			}
	}
	int ans=as[n];
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
			for(int k=j;k<=i;k++)
				ans=(ans+f[i][j][k]*as[n]*inv_as[i])%mod;
	cout << ans << endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i=1;i<=n;i++)
			cin >> a[i];
		solve();
	}
}

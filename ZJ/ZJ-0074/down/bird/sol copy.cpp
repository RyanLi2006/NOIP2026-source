#include<bits/stdc++.h>
using namespace std;
const int M=1e9+7;
int n,p,a[17],pw[1005],f[17][(1<<17)+5];
void ATRI() {
	cin>>n>>p;
	for(int i=1; i<=n; i++) cin>>a[i];
	pw[0]=1;
	for(int i=1; i<=1000; i++) pw[i]=1ll*pw[i-1]*p%M;
	memset(f,0,sizeof f);
	f[0][0]=1;
	for(int i=0; i<n; i++) { // i -> i+1
		for(int s=0; s<(1<<i); s++) {
			int x=s?32-__builtin_clz(s):0;
			int co=0;
			for(int j=x+1; j<=i+1; j++) co=(co+pw[j])%M;
			for(int t=s;; t=(t-1)&s) {
				int co2=pw[(__builtin_popcount(s)-__builtin_popcount(t))*(i+1)];
				f[i+1][t]=(f[i+1][t]+1ll*f[i][s]*co%M*co2)%M;
				f[i+1][t|(1<<i)]=(f[i+1][t|(1<<i)]+1ll*f[i][s]*co2)%M;
				if(!t) break;
			}
		}
	}
	cout<<f[n][0]<<'\n';
	return;
}
int main() {
	int c,T;
	cin>>c>>T;
	while(T--) ATRI();
	return 0;
}
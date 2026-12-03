#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=5006,MOD=1e9+7;
int a[N];
int f[N][N];
int F[N];
int n,q;
int qpower(int a1,int n1){
	int anss=1;
	while(n1){
		if(n1%2)anss*=a1;
		anss%=MOD;
		a1=a1*a1;
		a1%=MOD;
		n1=n1/2;
	}
	return anss;
}
void solve(){
	memset(f,0,sizeof(f));
	memset(F,0,sizeof(f));
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	f[1][0]=q;
	f[1][1]=q;
	for(int i=2;i<=n;i++){
		f[i][0]=F[i];
		for(int j=1;j<n;j++){
			f[i][j]=f[i-1][j];
		}
	}
	printf("%lld\n",F[n]);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0;
}
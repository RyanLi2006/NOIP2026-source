#include "bits/stdc++.h"
using namespace std;
#define int long long
static const int mod=1e9+7;
int n,p,ans;
int a[11];
short r[2000000];
int f(void){
	int res=0;
	for(int i=1;i<=n;i++) res=res*10+a[i];
	return res;
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}return res;
}
void dfs(void){
	if(r[f()]) return;
	r[f()]=1;
	int S=0;
	for(int i=1;i<=n;i++) S+=a[i];
	ans=(ans+qpow(p,S))%mod;
	int tmp[7];
	for(int i=1;i<=n;i++) tmp[i]=a[i];
	for(int x=1;x<=n;x++)
		for(int l=1;l<=x;l++)
			for(int r=x;r<=n;r++){
				for(int k=l;k<=r;k++) a[k]=x;
				dfs();
				for(int k=1;k<=n;k++) a[k]=tmp[k];
			}
}
signed main(void){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs();
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
}

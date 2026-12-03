#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mod 1000000007
#define INF 1'000'000'000'000'000'000
#define bcstr basic_string
#define i128 __int128
using namespace std;
int qx,T,n,p;
int a[5005],pre[5005],nxt[5005];
int f[5005],g[5005];
int pw[5005];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1,a=a*a%mod;
	}
	return res;
}
void work(){
	cin>>n>>p,pw[0]=1,a[0]=a[n+1]=-1;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) pre[i]=(a[i]==a[i-1]?pre[i-1]:i);
	for(int i=n;i>0;i--) nxt[i]=(a[i]==a[i+1]?nxt[i+1]:i);
	for(int i=1;i<=n+1;i++) pw[i]=pw[i-1]*p%mod;
	f[0]=g[0]=1;
	for(int i=1;i<=n;i++){
		g[i]=f[i]=0;
		if(a[i]!=i) f[i]=f[i-1]*pw[a[i]]%mod;
		for(int j=0;j<i;j++) if(a[j+1]!=i || j+1==i) g[i]=(g[i]+f[j]*qpow(pw[i],i-j)%mod)%mod;
		for(int j=1;j<=i;j++) if(a[j]!=i || j==i) f[i]=(f[i]+g[j]*qpow(pw[j],i-j)%mod)%mod;
	}
	cout<<f[n]<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>qx>>T;
	while(T--) work();
	return 0;
}

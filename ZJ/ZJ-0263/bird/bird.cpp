#include<bits/stdc++.h>
using namespace std;
long long read(){
	char c;long long x=0,f=1;
	while((c=getchar())>'9'||c<'0')if(c=='-')f=-f;
	while(c<='9'&&c>='0')x=x*10+c-'0',c=getchar();
	return x*f;
}
long long mod=1e9+7;
int C,T;
int n;
long long p;
int a[5005];
long long dp[20][20][20];
long long quickpow(long long x,long long y){
	long long ans=1,base=x;
	while(y){
		if(y&1)ans*=base,ans%=mod;
		base*=base;
		base%=mod;
		y>>=1;
	}
	return ans;
}
void solve(){
	n=read();p=read();
	for(int i=1;i<=n;++i)a[i]=read();
	long long ans=0;
	for(int i=0;i<n;++i)ans+=a[i];
	ans=quickpow(p,ans)%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}

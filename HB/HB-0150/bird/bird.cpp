#include<iostream>
#include<cstdio>
using namespace std;
#define int long long
#define mod ((int)(1e9)+7)
#define maxn (5000+10)
int c,t,n,p;
int a[maxn];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) (res*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return res;
}
int inv(int x){return qpow(x,mod-2);}
int compute(int x){
	int res=1;
	for(int d=n+1-x; d<0; d++){
		res=res*(n+d)%mod+1;
	}
	(res*=n)%=mod;
	return res%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		for(int i=1; i<=n; i++) scanf("%lld",&a[i]);
		if(c==3){
			int ans=0;
			(ans+=qpow(p,n)%mod+n*qpow(p,n+1)%mod)%=mod;
			for(int i=n+2; i<=n*n; i++){
				(ans+=compute(i)%mod*qpow(p,i))%=mod;
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}

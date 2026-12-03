#include<iostream>
#include<cstdio>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll jc[505],jn[505],n,a[505],p,lx,T;
ll fm(ll a,ll b){
	ll re=1,dc=a;
	while(b){
		if(b&1){
			re=re*dc%mod;
		}
		dc=dc*dc%mod;
		b>>=1;
	}
	return re;
}
ll C(ll a,ll b){
	if(a<b)return 0;
	return jc[a]*jn[b]%mod*jn[a-b]%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&lx,&T);
	jc[0]=1;
	for(ll i=1;i<=500;i++){
		jc[i]=jc[i-1]*i%mod;
	}
	jn[500]=fm(jc[500],mod-2);
	for(ll i=500;i>=1;i--){
		jn[i-1]=jn[i]*i%mod;
	}
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(lx==3){
			ll ans=0;
			for(ll i=1;i<=n;i++){
				ans=(ans+(fm(p,i)*C(n-1,i-1)%mod*C(n,i)%mod))%mod;
			}		
			printf("%lld\n",ans);
		}
		
	}
	return 0;
}

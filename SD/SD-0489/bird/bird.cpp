#include<bits/stdc++.h>
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin))?EOF:*p1++)
using namespace std;
using ll=long long;
uint8_t buf[1<<20],*p1,*p2;
inline void read(ll &x){
	x=0;
	ll f=1,c;
	for(c=gc();!isdigit(c);c=gc())
		if(c=='-')
			f=-1;
	for(;isdigit(c);c=gc())
		x=x*10+(c^48);
	x*=f;
}
const ll N=5010,mod=1e9+7;
ll c,t,a[N];
ll qpow(ll x,ll y){
	if(y==0)
		return 1;
	if(y==1)
		return x;
	ll m=qpow(x,y/2)%mod;
	if(y%2)
		return m*m*x%mod;
	else return m*m%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c),read(t);
	while(t--){
		ll n,p;
		read(n),read(p);
		for(ll i=1;i<=n;i++)
			read(a[i]);
//		if(c==4||c==5||c==12||c==13||c==20||c==21){
//			ll ans=1;
//			for(ll i=0;i<=n;i++){
//				ll ans1=1;
//				for(ll j=1;i+j<=n;j++){
//					for(ll k=j;k<=i+j;k++)
//				}
//			}
//			continue;
//		}
		if(c==11||c==15||c==16||c==22||c==23){
			ll ans=1;
			for(ll i=1;i<=n;i++){
				ans=ans*qpow(i,i)%mod;
				for(ll j=n-i+1;j>1;j--)
					ans=ans*j%mod;
			}
			printf("%lld\n",ans%mod);
			continue;
		}
	}
	return 0;
}

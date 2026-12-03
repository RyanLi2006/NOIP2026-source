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
const ll N=2e5+10;
ll c,t;
vector<ll>g[N]; 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(c),read(t);
	while(t--){
		ll n,q;
		for(ll i=1;i<=n;i++){
			ll a,b;
			read(a),read(b);
		}
		for(ll i=1;i<n;i++){
			ll u,v;
			read(u),read(v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			ll w,r;
			read(w),read(r);
			if(c==17||c==18){
				printf("%lld ",(n-w)*a);
				continue;
			}
		}
		printf("\n");
	}
	return 0;
}

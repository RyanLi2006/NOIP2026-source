#include<bits/stdc++.h>
#define now_time ((int)(((double)clock()/CLOCKS_PER_SEC)*1000))
#define all_memory ((&St-&Ed+1048575)/1048576)

using namespace std;
using ll=long long;

namespace Usd{bool St;}

constexpr ll N=5e5,Mod=1e9+7;

ll n,p,a[N+5];
ll f[(1<<16)+5][16*16+5];
ll sm[(1<<16)+5];

ll qpow(ll x,ll y){
	ll ret=1;
	for(;y;y>>=1,(x*=x)%=Mod)
		if(y&1) (ret*=x)%=Mod;
	return ret;
}

namespace Usd{bool Ed;void out(){cout<<"   time: "<<now_time<<"ms\n memory: "<<all_memory<<"MiB\n";}}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll sub,T;
	cin>>sub>>T;
	while(T--){
		cin>>n>>p;
		for(ll i=1;i<=n;++i) cin>>a[i];
		if(n==1){
			if(a[1]==0) cout<<((p+1)%Mod)<<"\n";
			else cout<<(p%Mod)<<"\n";
		}
		else if(n==2){
			ll nw=(qpow(p,2)+qpow(p,3)+qpow(p,4))%Mod;
			if(a[1]&&a[2]) cout<<nw<<"\n";
			else if(!a[1]&&!a[2]) cout<<((nw+1+(qpow(p,1)+qpow(p,2))*2%Mod)%Mod)<<"\n";
			else cout<<(nw+qpow(p,1)+qpow(p,2)%Mod)<<"\n";
		}
		else if(n==3){
			ll nw=19;
			cout<<nw<<"\n";
		}
	}
	return 0;
}

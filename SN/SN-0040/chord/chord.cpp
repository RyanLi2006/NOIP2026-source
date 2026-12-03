#include<bits/stdc++.h>
#define now_time ((int)(((double)clock()/CLOCKS_PER_SEC)*1000))
#define all_memory ((&St-&Ed+1048575)/1048576)

using namespace std;
using ll=long long;

namespace Usd{bool St;}

ll gd(ll a,ll b){return b?gd(b,a%b):a;}
ll lm(ll a,ll b){return a/gd(a,b)*b;}

namespace Usd{bool Ed;void out(){cerr<<"   time: "<<now_time<<"ms\n memory: "<<all_memory<<"MiB\n";}}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll sub,T;
	cin>>sub>>T;
	for(ll a,b;T--;){
		cin>>a>>b;
		if(a==b){cout<<a<<"\n";continue;}
		if(a<b) swap(a,b);
		ll c=a-b;
		ll ans=lm(a,b);
		for(ll i=1;i*i<=c;++i){
			if(!(c%i)){
				ll x;
				x=((i-b)%i+i)%i;
				if(x>=0) ans=min(ans,lm(a+x,b+x));
				x=((c/i-b)%(c/i)+c/i)%(c/i);
				if(x>=0) ans=min(ans,lm(a+x,b+x));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

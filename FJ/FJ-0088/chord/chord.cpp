#include<bits/stdc++.h>
#define eh(...) for (cosnt auto& __VA_ARGS__)
#define pb(...) push_back(__VA_ARGS__) 
using namespace std;
using ll = long long;
const ll maxn=1e6+10;
const ll INF=3e18+10;

inline ll read(){
	ll res=0,f=1;char ch=getchar();
	while (ch<'0' || ch>'9') {if(ch=='-')f=-1;ch=getchar();}
	while (ch>='0'&&ch<='9') res=res*10+ch-'0',ch=getchar();
	return res*f;
}

vector <ll> prm;
inline ll fpow(ll a,ll n){
	ll res=1;
	while (n){
		if (n&1) res*=a;
		a*=a,n>>=1;
	}return res;
}
inline void operate(){
	ll a=read(),b=read();
	if (a>b) swap(a,b);
	
	if (a==b){
		printf("%lld\n",a);
		return;
	}
		
	vector<ll>{}.swap(prm);
	
	ll x=b-a,t=x;
	for (ll i=2;i*i<=t;++i){
		if (x%i) continue;
		ll num=0;
		while (!(x%i))
			x/=i,num++;
		for (ll j=1,w=i;j<=num;j*=2,w*=w)
			prm.pb(w),num-=j;
		if (num) prm.pb(fpow(i,num));
	}if (x>1) prm.pb(x);
	
	ll ans=INF;
	for (ll x=0;x<=(1<<prm.size())-1;++x){
		ll g=1;
		for (ll i=0;i<prm.size();++i)
			if (x&(1<<i)) g*=prm[i];
		ll p=((a+g-1)/g)*g-a;
		ans=min(ans,(a+p)*(b+p)/g);
	}printf("%lld\n",ans);
		
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	
	ll c=read(),Z=read();
	while (Z--) operate();
}

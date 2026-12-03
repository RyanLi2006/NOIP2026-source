#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
#define gc getchar
#define pb emplace_back
inline ll re(){
	ll x=0,f=1; char c=gc();
	for(;!isdigit(c);c=gc())if(c=='-')f=-1;
	for(; isdigit(c);c=gc())x=x*10+(c-48);
	return x*f;
}
constexpr ll R = 1e18;

namespace solve{
	
	void sol(){
		ll a=re(),b=re();
		if(a==b){cout<<a<<'\n';return;}
		if(a<b)swap(a,b);
		ll dt=a-b,ans=R;
		auto get=[&](ll d)->ll{
			ll p=(b+d-1)/d,q=dt/d;
			for(;;p++)
				if(__gcd(p,q)==1){
					ll x=p*d-b; return (a+x)/d*(b+x);
				}
		};
		for(int i=1;i*i<=dt;i++)
			if(dt%i==0)ans=min(ans,get(i)),ans=min(ans,get(dt/i));
		cout<<ans<<'\n';
	}
}//O(t\sqrt a-b \log V f(V))

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int CID=re(),T=re();
	while(T--)solve::sol();
}

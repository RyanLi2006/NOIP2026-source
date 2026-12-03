#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using pii=pair<int,int>; using pll=pair<ll,ll>;
const int I=1e9;
const ll J=1e18;
ll a,b;
void mian() {
	scanf("%lld%lld",&a,&b);
	if (a>b) swap(a,b);
	if (a==b) cout<<a<<"\n";
	else {
		ll d=b-a,ans=a*b;
		auto f=[&](ll w) {
			ll x=(w-a%w)%w;
			return (a+x)*(b+x)/w;
		};
		for (ll i=1;i*i<=d;i++) if (d%i==0) ans=min(ans,f(i)),ans=min(ans,f(d/i));
		cout<<ans<<"\n";
	}
}
bool ORY; int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int type,t; for (scanf("%d%d",&type,&t);t--;)
	mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
间隔是 lcm(a,b)=ab/gcd(a,b)
要求 lcm(a+x,b+x) 的最小值 
如果 2a<=b，看起来最优的方法是让 b+x 是 a+x 的倍数。这个 b+x 应该是不会超过 2b 的，所以肯定优。 

否则不动似乎是最好的？
不一定。可能可以调出某个 gcd。
但是它们的差一直不变。那 gcd 就只能是 |a-b| 的因数。挨个枚举一下即可。 
*/

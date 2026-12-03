#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll= long long;
ll a,b,h,ans;
inline void gao(ll g) { // O(1) (?)
	ll hg=h/g;
	ll lim=(a+g-1)/g;
	ll tg=(a+g-1)/g;
	while(__gcd(tg,hg)>1) tg++;
	ll t=tg*g;
	ans=min(ans,t*(h+t)/g);
}
inline void mian() {
	cin>>a>>b; ans=1e18;
	if(a==b) return cout<<a<<'\n',void();
	if(a>b) swap(a,b);
	h=b-a;
	for(ll g=1;g*g<=h;g++) if(h%g==0) { // O(sqrt h)
		gao(g);
		gao(h/g);
	}
	cout<<ans<<'\n';
}
int main() {
	cin.tie(nullptr)->sync_with_stdio(false),cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,TwT=1;
	cin>>c>>TwT;
	while(TwT--) mian();
	return 0;
}


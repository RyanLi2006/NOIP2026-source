#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <vector>
#include <cstring>
#define pll pair<ll,ll>
#define pld pair<ld,ld>
typedef long long ll;
typedef long double ld;
typedef __int128 i128;
namespace io {
	using namespace std;
	inline ll read () {
		char x=getchar();
		ll ans=0,f=1;
		while (x<'0'||x>'9') {
			if (x=='-') {
				f=-1;
			}
			x=getchar();
		}
		while (x>='0'&&x<='9') {
			ans=(ans<<1)+(ans<<3);
			ans+=(x^'0');
			x=getchar();
		}
		return ans*f;
	}
	void print (ll x) {
		if (x<0) {
			putchar('-');
			x=-x;
		}
		if (x>=10) {
			print(x/10);
		}
		putchar(x%10+'0');
	}
}
using namespace io;
const ll N=2e5+5,mod=1e9+7,inf=1e18;
const ld eps=1e-6;
ll n,m;
ll gcd (ll x,ll y) {
	if (!y) {
		return x;
	}
	return gcd(y,x%y);
}
inline void solve () {
	n=read(),m=read();
	if (n<m) {
		swap(n,m);
	}
	if (n==m) {
		print(n);
		puts("");
		return ;
	}
	vector<ll> vl;
	for (ll i=1;i*i<=n-m;i++) {
		if ((n-m)%i==0) {
			vl.push_back(i);
			vl.push_back((n-m)/i);
		}
	}
	ll mn=inf;
	for (auto it : vl) {
		ll kl=(n+it-1)/it;
		ll nl=kl*it;
		ll ml=m+(nl-n);
		mn=min(kl*ml,mn);
	}
	print(mn);
	puts("");
}
int main () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll CL=read(),T=read();
	while (T--) {
		solve();
	}
	return 0;
}
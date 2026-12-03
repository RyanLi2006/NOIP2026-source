#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <vector>
#include <cstring>
#include <map>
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
const ll N=5e3+5,mod=1e9+7,inf=2e18;
const ld eps=1e-6;
ll n,p,a[N],num[N];
map<vector<ll>,ll> mp;
bool fl=0;
inline ll qpow (ll x,ll y) {
	ll cnt=1;
	while (y) {
		if (y&1) {
			cnt=cnt*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return cnt;
}
void dfs () {
	vector<ll> vl;
	ll cnt=0;
	for (ll i=1;i<=n;i++) {
		vl.push_back(a[i]);
		cnt+=a[i];
	}
	if (mp[vl]) {
		return ;
	}
	mp[vl]=1;
	num[cnt]++;
	for (ll i=1;i<=n;i++) {
		for (ll l=i;l;l--) {
			for (ll j=l;j<=i;j++) {
				a[j]=i;
			}
			for (ll r=l;r<=n;r++) {
				a[r]=i;
				dfs();
			}
			for (ll j=1;j<=n;j++) {
				a[j]=vl[j-1];
			}
		}
	}
}
inline void solve () {
	n=read(),p=read();
	for (ll i=1;i<=n;i++) {
		a[i]=read();
	}
	mp.clear();
	dfs();
	ll ans=0;
	ll pw=1;
	for (ll i=0;i<=n*n;i++) {
		ans+=num[i]*pw%mod;
		if (ans>=mod) {
			ans-=mod;
		}
		num[i]=0;
		pw*=p;
		pw%=mod;
	}
	print(ans);
	puts("");
}
int main () {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll CL=read(),T=read();
	while (T--) {
		solve();
	}
	return 0;
}
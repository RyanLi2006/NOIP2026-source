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
const ll N=2e5+5,mod=1e9+7,inf=2e18;
const ld eps=1e-6;
ll n,q,a[N],b[N];
vector<ll> v[N];
inline void solve () {
	n=read(),q=read();
	for (ll i=1;i<=n;i++) {
		a[i]=read(),b[i]=read();
	}
	for (ll i=1;i<n;i++) {
		ll ul=read(),vl=read();
		v[ul].push_back(vl);
		v[vl].push_back(ul);
	}
	while (q--) {
		ll mx=read(),mxl=read();
		print(mx*mxl/2);
		puts("");
	}
}
int main () {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll CL=read(),T=read();
	while (T--) {
		solve();
	}
	return 0;
}
/*
不想打了，即使打了也只有 8 pts，T2 花了我太长时间了，差点被 T1 单杀了

没事明年还有一年，看 CCF 给我 T2 多少分吧（至少有 60 吧），最后一个大样例跑了 2s 看 rp 了，最后回去卡卡 T2 的常吧

回去学文化喽，尽全力就好。 

——Luogu：Ptzyc 
*/
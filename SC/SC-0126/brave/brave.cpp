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
const ll N=5e5+5,mod=1e9+7,inf=2e18;
const ld eps=1e-6;
struct node {
	ll val,xl;
} a[N];
ll n,q,lg[N],sum[N][2],st[2][N][21];
inline ll get_num (ll k) {
	ll l=1,r=n,cnt=n+1;
	while (l<=r) {
		ll mid=(l+r)>>1;
		if (a[mid].xl>=k) {
			cnt=mid;
			r=mid-1;
		}
		else {
			l=mid+1;
		}
	}
	return cnt;
}
ll calc (ll l,ll r,ll op) {
	ll p=lg[r-l+1];
	return max(st[op][l][p],st[op][r-(1<<p)+1][p]);
}
inline void solve () {
	n=read(),q=read();
	for (ll i=1;i<=n;i++) {
		a[i].val=read();
	}
	for (ll i=1;i<=n;i++) {
		a[i].xl=read();
	}
	for (ll i=1;i<=n;i++) {
		sum[i][0]=sum[i-1][0]+a[i].val;
	}
	sum[n+1][1]=0;
	lg[1]=0;
	for (ll i=2;i<=n;i++) {
		lg[i]=lg[i/2]+1;
	}
	for (ll i=n;i>=1;i--) {
		sum[i][1]=sum[i+1][1]+a[i].val;
	}
	for (ll i=1;i<=n;i++) {
		st[0][i][0]=a[i].val-sum[i-1][0];
		st[1][i][0]=a[i].val-sum[i+1][1];
	}
	for (ll j=1;j<=20;j++) {
		for (ll i=1;i<=n;i++) {
			st[0][i][j]=max(st[0][i][j-1],st[0][min(n,i+(1<<j-1))][j-1]);
			st[1][i][j]=max(st[1][i][j-1],st[1][min(n,i+(1<<j-1))][j-1]);
		}
	}
	if (n<=2000&&q<=2000) {
		while (q--) {
			ll val=read(),pos=read(),tim=read();
			ll pl=get_num(pos),op=1;
			ll lt=pl-1,rt=pl;
			bool fl=0;
			while (1) {
				if (op==1) {
					if (fl&&a[rt].val>val) {
						break;
					}
					fl=0;
					while (rt<=n&&val>=a[rt].val&&tim>=(a[rt].xl-pos)) {
						tim-=(a[rt].xl-pos);
						val+=a[rt].val;
						pos=a[rt].xl;
						rt++;
					}
					tim-=(a[rt].xl-pos);
					pos=a[rt].xl;
					if (rt>n||tim<0) {
						break;
					}
					op=0;
					fl=1;
				}
				else {
					if (fl&&a[lt].val>val) {
						break;
					}
					fl=0;
					while (lt&&val>=a[lt].val&&tim>=(pos-a[lt].xl)) {
						tim-=(pos-a[lt].xl);
						val+=a[lt].val;
						pos=a[lt].xl;
						lt--;
					}
					tim-=(pos-a[lt].xl);
					pos=a[lt].xl;
					if (!lt||tim<0) {
						break;
					}
					op=1;
					fl=1;
				}
			}
			print(val);
			if (!q) {
				putchar('\n');
				continue;
			}
			putchar(' ');
		}
		return ;
	}
	while (q--) {
		ll val=read(),pos=read(),tim=read();
		ll pkl=get_num(pos),op=1;
		ll lt=pkl-1,rt=pkl;
		bool fl=0;
		while (1) {
			if (op==1) {
				if (fl&&a[rt].val>val) {
					break;
				}
				fl=0;
				ll l=rt,r=n,cnt=rt-1;
				while (l<=r) {
					ll mid=(l+r)>>1;
					if (sum[rt-1][0]+calc(rt,mid,0)<=val&&a[mid].xl-pos<=tim) {
						cnt=mid;
						l=mid+1;
					}
					else {
						r=mid-1;
					}
				}
				if (cnt!=rt-1) {
					tim-=a[cnt].xl-pos;
					val+=sum[cnt][0]-sum[rt-1][0];
					pos=a[cnt].xl;
				}
				if (cnt==n) {
					break;
				}
				tim-=(a[cnt+1].xl-pos);
				if (tim<0) {
					break;
				}
				pos=a[cnt+1].xl;
				rt=cnt+1;
				op=0;
				fl=1;
			}
			else {
				if (fl&&a[lt].val>val) {
					break;
				}
				fl=0;
				ll l=1,r=lt,cnt=lt+1;
				while (l<=r) {
					ll mid=(l+r)>>1;
					if (sum[lt+1][1]+calc(mid,lt,1)<=val&&pos-a[mid].xl<=tim) {
						cnt=mid;
						r=mid-1;
					}
					else {
						l=mid+1;
					}
				}
				if (cnt!=lt+1) {
					tim-=pos-a[cnt].xl;
					val+=sum[cnt][1]-sum[lt+1][1];
					pos=a[cnt].xl;
				}
				if (cnt==1) {
					break;
				}
				tim-=(pos-a[cnt-1].xl);
				if (tim<0) {
					break;
				}
				pos=a[cnt-1].xl;
				lt=cnt-1;
				op=1;
				fl=1;
			}
		}
		print(val);
		if (!q) {
			putchar('\n');
			continue;
		}
		putchar(' ');
	}
}
int main () {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll CL=read(),T=read();
	while (T--) {
		solve();
	}
	return 0;
}
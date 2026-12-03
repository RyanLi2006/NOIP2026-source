#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+7;
int c, t, n, q;
ll a[N], x[N];//, pre[N], suf[N];
ll BinSch(ll *sq, int l, int r, ll x) {
	ll res=-1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(sq[mid]>x) res=mid, r=mid-1;
		else l=mid+1;
	}
	return res;
}
ll Read() {
	ll res=0, sg=1;char ch=getchar();
	while(ch<'0' || '9'<ch)
		ch=getchar(), sg=-1;
	while('0'<=ch && ch<='9')
		res=res*10+ch-'0', ch=getchar();
	return res*sg;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c=Read(), t=Read();
	while(t--) {
		n=Read(), q=Read();
		for(int i=1; i<=n; i++) a[i]=Read();
		for(int i=1; i<=n; i++) x[i]=Read();
//		for(int i=1; i<=n; i++)
//			pre[i]=pre[i-1]+a[i];
//		for(int i=n; i>=1; i--)
//			suf[i]=suf[i+1]+a[i];
		while(q--) {
			ll b, y, r, dy, dl, dr;
			b=Read(), y=Read(), r=Read();
			for(dy=1; dy<=n; dy++)
				if(x[dy]>y) break;
//			dy=BinSch(x, 0, n, y);
			dl=dy-1, dr=dy;
			if(dy==n+1) goto Print;
			while(1) { ll ld=dl, rd=dr;
				for(int i=dr; i<=n; i++)
					if(r-abs(x[i]-y)>=0) {
						r-=abs(x[i]-y);
						y=x[i], dy=i, dr=i;
						if(b<a[i]) break;
						else b+=a[i], dr++;
						if(dy>=n) goto Print;
					} else goto Print;
				if(dl<=0) break;
				for(int i=dl; i>=1; i--)
					if(r-abs(x[i]-y)>=0) {
						r-=abs(x[i]-y);
						y=x[i], dy=i, dl=i;
						if(b<a[i]) break;
						else b+=a[i], dl--;
						if(dy<=1) goto Print;
					} else goto Print;
				if(ld==dl && rd==dr) break;
			}
			Print: printf("%lld ", b);
		}
		puts("");
	}
	return 0;
}

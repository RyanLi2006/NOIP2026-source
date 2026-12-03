// 36 pt expected.
// I've done my best...
#include <algorithm>
#include <cctype>
#include <cstdio>
#define cur (v?L:R)
using namespace std;

template <typename T>
void read(T& x) {
	x=0; T f=1;
	char c;
	while(!isdigit(c=getchar())) if(c=='-') f=-1;
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48), c=getchar();
	x*=f;
	return ;
}

int c, t;
int n, q;

struct mon {
	long long x;
	long long a;
};
mon d[500005];

bool cmp(mon x, mon y) {
	return x.x<y.x;
}

signed main(void) {
//	freopen("brave7.in", "r", stdin);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	freopen("brave.in", "r", stdin);
//	freopen("brave.out", "w", stdout);
////  Yes, I'm just joking.
//	freopen("brave.out", "wb", stdout);
	read(c); read(t);
	while(t--) {
		read(n); read(q);
		for(int i = 1; i <= n; ++i) read(d[i].a);
		for(int i = 1; i <= n; ++i) read(d[i].x);
//		sort(d+1, d+n+1, cmp);
		while(q--) {
			long long b, y, r; read(b); read(y); read(r);
			int L, R; long long t=0;
			R=upper_bound(d+1, d+n+1, (mon){y, 0}, cmp)-d; L=R-1;
//			printf(" - %lld %lld\n", L, R);
			bool v=0;
			while(cur<=n&&cur>0&&(d[L].a<=b||d[R].a<=b)&&abs(d[cur].x-y)+t<=r) {
				t+=abs(d[cur].x-y); y=d[cur].x;
				if(b<d[cur].a) v=!v;
				else           b+=d[cur].a, (v?--L:++R);
//				printf(" %d %lld %lld %lld\n", v, t, b, cur);
			}
//			printf("%lld ", b);
			printf("%lld", b);
			if(q) putchar(' ');
		}
		putchar('\n');
	}
	
	return 0;
}

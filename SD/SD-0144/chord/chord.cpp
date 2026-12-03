#include<bits/stdc++.h>
char buf[1000010], obuf[1000010], *p1, *p2, *p3=obuf;
#define gc (p1==p2&&(p2=(p1=buf)+fread(buf, 1, 1000000, stdin), p1==p2) ? EOF : *p1++)
#define pc(x) (p3==obuf+1000000&&fwrite(p3=obuf, 1, 1000000, stdout), *p3++=(x))
#define LF pc('\n')
#define SP pc(' ')
#define ll unsigned long long
#define ui unsigned int
#define INF 0x3f3f3f3f
#define tT template<typename T>
#define tA template<typename T, typename... Ts>
using namespace std;
namespace FastIO {
	tT inline void read(T& x) {
		x=0; char ch=gc; bool f=0; while(ch<'0'||ch>'9') { if(ch=='-') f=1; ch=gc; }
		while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48), ch=gc; if(f) x=-x;
	}
	tA inline void read(T& x, Ts&... args) { read(x); read(args...); }
	tT inline void write(T x) {
		if(x==0) return pc('0'), void(); if(x<0) pc('-'), x=-x;
		static ui a[40]; ui t=0; while(x) a[++t]=x%10, x/=10; while(t) pc(a[t--]|48);
	}
	tA inline void write(T x, Ts... args) { write(x); if(sizeof...(args)!=0) { SP; write(args...); } }
}
using namespace FastIO;
tT inline void S(T& a, T& b) { a^=b, b^=a, a^=b; }
namespace M_K_W_ {
	tT inline T max(const T a, const T b) { return a>b ? a : b; }
	tT inline T min(const T a, const T b) { return a<b ? a : b; }
	ll a, b;
	inline void solve() {
		read(a, b);
		if(a==b) return write(b), LF, void();
		if(a>b) S(a, b);
		const ll c=b-a;
		if(a<=c) {
			ll ans=c;
			const ll q=(ll)sqrt(c);
			for(ll i=1; i<=q; ++i)
				if(c%i==0) {
					if(a<=i) ans=min(ans, i);
					if(a<=c/i) ans=min(ans, c/i);
				}
			write(ans+c), LF;
		} else {
			const ui t=c-a%c;
			if(t<c) a+=t, b+=t;
			write(a*b/c), LF;
		}
	}
	inline void main() {
		ui gunmu, T;
		read(gunmu, T);
		while(T--)
			solve();
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	M_K_W_ :: main();
	fwrite(obuf, 1, p3-obuf, stdout);
	return 0;
}

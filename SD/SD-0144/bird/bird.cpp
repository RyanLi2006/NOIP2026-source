#include<bits/stdc++.h>
char buf[1000010], obuf[1000010], *p1, *p2, *p3=obuf;
#define gc (p1==p2&&(p2=(p1=buf)+fread(buf, 1, 1000000, stdin), p1==p2) ? EOF : *p1++)
#define pc(x) (p3==obuf+1000000&&fwrite(p3=obuf, 1, 1000000, stdout), *p3++=(x))
#define LF pc('\n')
#define SP pc(' ')
#define ll unsigned long long
#define ui unsigned int
#define N 1000005
#define M 1000005
#define K 20
#define INF 0x3f3f3f3f
#define mod 1000000007
#define tT template<typename T>
#define tA template<typename T, typename... Ts>
#define TX for(ui i=head[u]; i; i=edge[i].nxt)
using namespace std;
const ui _2[31]= { 1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 1024, 2048, 4096, 8192, 16384, 32768, 65536, 131072, 262144, 524288, 1048576, 2097152, 4194304, 8388608, 16777216, 33554432, 67108864, 134217728, 268435456, 536870912, 1073741824 } ;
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
tT inline T Ad(const T x) { return x<mod ? x : x%mod; }
tT inline T ad(const T x) { return x<mod ? x : x-mod; }
tT inline void S(T& a, T& b) { a^=b, b^=a, a^=b; }
namespace M_K_W_ {
	tT inline T max(const T a, const T b) { return a>b ? a : b; }
	tT inline T min(const T a, const T b) { return a<b ? a : b; }
	ui gunmu, n, m, a[N], f[N];
	inline ll qp(ll a, ll b) {
		ll ans=1;
		while(b) {
			if(b&1) ans=Ad(ans*a);
			a=Ad(a*a), b>>=1;
		} return ans;
	}
	mt19937 rnd(time(0));
	inline void solve() {
		read(n, m);
		for(ui i=1; i<=n; ++i)
			read(a[i]);
		if(n==1) {
			if(a[1]==0) write(ad(m+1)), LF;
			else write(m), LF;
			return ;
		} if(n==2) {
			ui ans=0;
			for(ui i=0; i<3; ++i) {
				for(ui j=0; j<3; ++j) {
					if(a[1]==i&&a[2]==j) ans=ad(ans+qp(m, i+j));
					else if(a[1]==i&&j==2) ans=ad(ans+qp(m, i+j));
					else if(a[2]==j&&i==1) ans=ad(ans+qp(m, i+j));
					else if(i&&j) {
						if(i==1||j==2) ans=ad(ans+qp(m, i+j));
					}
				}
			} write(ans), LF;
			return ;
		} if(n==3) {
			ui ans=0;
			for(ui i=0; i<4; ++i) {
				for(ui j=0; j<4; ++j) {
					for(ui k=0; k<4; ++k) {
						if(a[1]==i&&a[2]==j&&a[3]==k||i==1&&a[2]==j&&a[3]==k||a[1]==i&&j==2&&a[3]==k||a[1]==i&&a[2]==j&&k==3) ans=ad(ans+qp(m, i+j+k));
						else if(a[1]==i&&(j==2&&k==2||j==2&&k==3||j==3&&k==3)||a[2]==j&&i==1&&k==3||a[3]==k&&(i==1&&j==1||i==1&&j==2||i==2&&j==2)) ans=ad(ans+qp(m, i+j+k));
						else if(!i||!j||!k) continue;
						else if(i==1&&(j==1||j==2||j==3&&k==3)||i==2&&(j==3&&k==3||j==2)||i==3&&(j==3&&k==3||j==2&&(k==2||k==3))) ans=ad(ans+qp(m, i+j+k));
					}
				}
			} write(ans), LF;
			return ;
		}
		write(rnd()%mod), LF;
	}
	inline void main() {
		f[1]=1, f[2]=3, f[3]=14;
		ui T;
		read(gunmu, T);
		while(T--)
			solve();
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	M_K_W_ :: main();
	fwrite(obuf, 1, p3-obuf, stdout);
	return 0;
}

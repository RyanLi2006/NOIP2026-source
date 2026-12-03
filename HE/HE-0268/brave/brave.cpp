#include <bits/stdc++.h>
using namespace std;
#define int long long
int read() {
	int x = 0,f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0' && c <= '9') {x = x*10+c-'0'; c = getchar();}
	return x*f;
}
const int inf = 0x3f3f3f3f3f3f3f3f;
int n,q,a[500010],x[500010],pp[500010];
int lg2[500010],s1[20][500010],s2[20][500010];
int qry1(int u,int v) {int d = lg2[v-u+1]; return max(s1[d][u],s1[d][v-(1<<d)+1]);}
int qry2(int u,int v) {int d = lg2[v-u+1]; return max(s2[d][u],s2[d][v-(1<<d)+1]);}
void solve() {
	n = read(); q = read(); lg2[0] = -1;
	for(int i = 1; i <= n; i++) a[i] = read(),lg2[i] = lg2[i>>1]+1,pp[i] = pp[i-1]+a[i];
	for(int i = 1; i <= n; i++) x[i] = read();
	for(int i = 1; i <= n; i++) s1[0][i] = a[i]-pp[i-1],s2[0][i] = a[i]+pp[i];
	for(int k = 1; k < 20; k++) {
		for(int i = 1; i+(1<<k)-1 <= n; i++) {
			s1[k][i] = max(s1[k-1][i],s1[k-1][i+(1<<(k-1))]);
			s2[k][i] = max(s2[k-1][i],s2[k-1][i+(1<<(k-1))]);
		}
	} x[0] = -inf; x[n+1] = inf;
	while(q--) {
		int b,y,T; b = read(); y = read(); T = read();
		int R = lower_bound(x+1,x+1+n,y)-x,L = R-1;
		while(true) {
			bool ok = false; int l,r,ss;
			l = R,r = n,ss = n+1;
			while(l <= r) {
				int mid = (l+r)>>1;
				if(x[mid]-y > T || qry1(R,mid) > b-pp[R-1]) ss = mid,r = mid-1;
				else l = mid+1; //ss is unreachable
			} ok |= (ss>R); b += pp[ss-1]-pp[R-1]; T -= x[ss]-y; y = x[ss]; R = ss;
			if(T < 0) break;
			
			l = 1,r = L,ss = 0;
			while(l <= r) {
				int mid = (l+r)>>1;
				if(y-x[mid] > T || qry2(mid,L) > b+pp[L]) ss = mid,l = mid+1;
				else r = mid-1;
			} ok |= (ss<L); b += pp[L]-pp[ss]; T -= y-x[ss]; y = x[ss]; L = ss;
			if(T < 0) break;
			if(!ok) break;
		} printf("%lld ",b);
	} puts("");
}
signed main() {
	freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,T; c = read(); T = read(); while(T--) solve();
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

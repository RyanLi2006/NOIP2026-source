#include<bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int, int>
#define fi first 
#define se second
#define fop(i, l, r) for(int i=l; i<=r; ++i)
#define foo(i, r, l) for(int i=r; i>=l; --i)
template <typename T> inline void rd(T &x) {
	x = 0; int f = 0 ; char c = getchar();
	while(!isdigit(c)) f |= (c == '-'), c = getchar();
	while(isdigit(c)) x = x * 10 + (c ^ 48), c = getchar();
	if(f) x = -x;
}
template <typename T> inline void wt(T x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) wt(x / 10);
	putchar(x % 10 + '0');
}
template <typename T> inline void wsp(T x) {
	wt(x); putchar(' '); 
}
template <typename T> inline void wln(T x) {
	wt(x); putchar('\n'); 
}
const int inf=2e18;
int c, T, n, q, x[500005], b[500005];
PII st[500005][20], st2[500005][20];
inline PII query(int l, int r) {
	int lg = log2(r - l + 1);
	return max(st[l][lg], st[r - (1 << lg) + 1][lg]);
}
inline PII query2(int l, int r) {
	int lg = log2(r - l + 1);
	return max(st2[l][lg], st2[r - (1 << lg) + 1][lg]);
} 
inline int solve(int y, int h, int w, int f, int l, int r) {
//	cout<<y<<' '<<h<<' '<<w<<' '<<f<<' '<<l<<' '<<r<<'\n';
	if(y < 1 || y > n || w < 0) return h;
	if(b[l - 1] - b[l - 2] > h && b[r + 1] - b[r] > h) return h;
	if(f) {
		if(x[r + 1] - x[y] > w) return h;
		int s = r + 1, e = n, ans = r;
		while(s <= e) {
			int mid = (s + e) >> 1;
			PII mx = query(r + 1, mid);
			int va = mx.fi, it = mx.se;
			va = va + b[it - 1];
			if(va <= h + b[it - 1] - b[r] && w >= x[mid] - x[y]){
				ans = mid, s = mid + 1;
			}
			else e = mid - 1;
		}
		return solve(ans + 1, h + b[ans] - b[r], w - (x[ans + 1] - x[y]), 0, l, ans);
	}else {
//		cout<< x[y] - x[l - 1] <<'\n';
		if(x[y] - x[l - 1] > w) return h;
		int s = 1, e = l - 1, ans = l;
		while(s <= e){
//			cout<<s<<' '<<e<<' '<<ans<<'\n';
			int mid = (s + e) >> 1;
			PII mx = query2(mid, l - 1);
			int va = mx.fi, it = mx.se;
			va = b[it] - b[it - 1];
//			cout<<it<<' '<<va<<'\n';
			if(va <= h + b[l - 1] - b[it] && w >= x[y] - x[mid]) {
				ans = mid, e = mid - 1;
			}
			else s = mid + 1;
		}
		return solve(ans - 1, h + b[l - 1] - b[ans - 1], w - (x[y] - x[ans - 1]), 1, ans, r);
	}
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	rd(c), rd(T);
	while(T--) {
		rd(n), rd(q);
		fop(i, 1, n) rd(b[i]), st[i][0] = {b[i] - b[i - 1], i}, b[i] += b[i - 1];
		fop(i, 1, n) rd(x[i]);
		int sum = 0; b[n + 1] = b[n];
		foo(i, n, 1) st2[i][0] = {b[i] - b[i - 1] - sum, i}, sum += b[i] - b[i - 1];
		fop(j, 1, 19) fop(i, 1, n) st[i][j] = max(st[i][j - 1], st[min(n, i + (1 << (j - 1)))][j - 1]);
		fop(j, 1, 19) fop(i, 1, n) st2[i][j] = max(st2[i][j - 1], st2[min(n, i + (1 << (j - 1)))][j - 1]);
		x[0] = -inf, x[n+1] = inf;
		while(q--) {
			int y, h, w;
			rd(h), rd(y), rd(w);
			int nxt = lower_bound(x + 1, x + 2 + n, y) - x;
			if(q) {
				if(x[nxt] - y > w) wsp(h);
				else if(b[nxt] - b[nxt - 1] <= h) wsp(solve(nxt, h + (b[nxt] - b[nxt - 1]), w - (x[nxt] - y), 1, nxt, nxt));
				else wsp(solve(nxt, h, w - (x[nxt] - y), 0, nxt, nxt - 1));
			}
			else {
				if(x[nxt] - y > w) wt(h);
				else if(b[nxt] - b[nxt - 1] <= h) wt(solve(nxt, h + (b[nxt] - b[nxt - 1]), w - (x[nxt] - y), 1, nxt, nxt));
				else wt(solve(nxt, h, w - (x[nxt] - y), 0, nxt, nxt - 1));
			}
		}
		putchar('\n');
	}
	return 0;
}/*
不能走的地方
a_i>now
如果一会儿可以走，那么走过时 a_i>2*now
最多有log V个这样的点
复杂度 O(q log V)

常数很大？[85,100]
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
30 2 1 2 1 1 
-6 -4 -2 0 2 4 
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/
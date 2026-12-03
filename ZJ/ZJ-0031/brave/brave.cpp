#include<bits/stdc++.h>
using namespace std;
namespace zhr{
#define AC 0
#define int long long
#define ll long long
#define De(x) cerr<<#x<<": "<<x<<' ';
#define D(x) cerr<<#x<<": "<<x<<endl;
#define vi vector<int>
#define vp vector<pair<int, int>>
#define up(l,r,i) for(int i=l;i<=r;++i)
#define dn(r,l,i) for(int i=r;i>=l;--i)
#define ctn continue
#define brk break
#define mkp make_pair
#define see cerr<<"Running on line "<<__LINE__<<endl;
#define enter putchar('\n')
#define space putchar(' ')
	inline int read(){
		int x = 0;bool f = 0;char ch = getchar();
		while(ch > '9' || ch < '0'){if(ch == '-') f = 1;ch = getchar();}
		while(ch <= '9' && ch >= '0'){x = x * 10 + (ch ^ 48), ch = getchar();}
		return f ? -x : x;
	}
	inline void write(int x){
		if(x == 0){putchar('0');return;}
		static int sta[50];int tp = 0;
		if(x < 0) putchar('-'), x = -x;
		while(x) sta[++tp] = x % 10, x /= 10;
		while(tp) putchar(sta[tp--] + '0');
	}
	inline void writesp(int x){write(x);putchar(' ');}
	inline void writeln(int x){write(x);putchar('\n');}
	inline void ckmin(int &x, int y){if(x > y) x = y;}
	inline void ckmax(int &x, int y){if(x < y) x = y;}
	const int inf = 1e9;
	const ll infll = 1e18;
}
using namespace zhr;
const int N = 1 << 19, mod = 998244353;
int n, Q;
int a[N], x[N], q[N], h[N];
#define lc (p << 1)
#define rc (p << 1 | 1)
struct sgt{
	int tr[N << 1 | 114], tn, ct;
	inline void pushup(int p){tr[p] = max(tr[lc], tr[rc]);}
	inline void build(int n, int o){
		tn = 1, ct = 0;
		while(tn <= n) tn <<= 1, ct++;
//		D(tn);
		up(0, tn << 1, i) tr[i] = -infll;
		up(1, n, i) tr[i + tn] = o ? (a[i] - q[i - 1]) : (a[i] - h[i + 1]);
		dn(tn - 1, 0, i) pushup(i);
	}
	inline int qry1(int l, int x){//bi l da de diyige >xde
		int p = 0;l += tn;
		if(tr[1] <= x) return n + 1;
		while(l > 1){
			if(!(l & 1) && tr[l ^ 1] > x){p = l ^ 1;brk;}
			l >>= 1;
		}
		if(!p) return n + 1;
		while(p < tn){
			if(tr[lc] > x) p = lc;
			else p = rc;
		}
		return p - tn;
	}
	inline int qry2(int r, int x){//bi r xiao de diyige >xde
		int p = 0;r += tn;
//		De(tn)De(r)D(x)
		if(tr[1] <= x) return 0;
		while(r > 1){
			if((r & 1) && tr[r ^ 1] > x){p = r ^ 1;brk;}
			r >>= 1;
		}
		if(!p) return 0;
		while(p < tn){
//			De(p)De(tr[p])De(tr[lc])D(tr[rc]);
			if(tr[rc] > x) p = rc;
			else p = lc;
		}
//		De(p)D(tr[p])
		return p - tn;
	}
}t1, t2;
inline void solve(){
	n = read(), Q = read();
	up(1, n, i) a[i] = read(), q[i] = q[i - 1] + a[i];
	up(1, n, i) x[i] = read();
	h[n + 1] = 0;x[n + 1] = 1e16;x[0] = -1e16;
	dn(n, 1, i) h[i] = h[i + 1] + a[i];
	t1.build(n, 1), t2.build(n, 0);
	while(Q--){
		int now = read(), zb = read(), t = read();
		if(zb > x[n]){writesp(now);ctn;}
		int p = lower_bound(x + 1, x + 1 + n, zb) - x;
		t -= (x[p] - zb);
		zb = x[p];
		if(t < 0){writesp(now);ctn;}
//		D(p);
		int l = p, r = p - 1;
//		De(l)De(r)De(t)D(zb)
		for(int o = 1, cnt = 0;; o ^= 1, cnt++){//1 l 0 r cnt:penglejici
			int to;
			if(o){
				to = t1.qry1(r, now - q[l - 1]);
				if(cnt >= 2 && to == r + 1) brk;
				if(x[to] - zb > t){
					int p = upper_bound(x + 1, x + 1 + n, t + zb) - x - 1;
					ckmax(r, p);
					brk;
				}
				t -= (x[to] - zb);
				r = to - 1;zb = x[to];
			}
			else{
				to = t2.qry2(l, now - h[r + 1]);
//				D(to);
				if(cnt >= 2 && to == l - 1) brk;
				if(zb - x[to] > t){
					int p = n + 1;
					{
						int l = 1, r = n;
						while(l <= r){
							int mid = l + r >> 1;
							if(zb - t <= x[mid]) p = mid, r = mid - 1;
							else l = mid + 1;
						}
					}
					ckmin(l, p);
					brk;
				}
				t -= (zb - x[to]);
				l = to + 1;zb = x[to];
			}
//			De(l)De(r)De(t)De(zb)De(to)D(cnt)
		}
//		De(l)D(r)
		writesp(now + q[r] - q[l - 1]);
	}
	enter;
//	exit(0);
}
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read();int T = read();while(T--){
		solve();
	}
	return AC;
}
/*
*/
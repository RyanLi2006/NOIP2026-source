// brave
#include <bits/stdc++.h>
using namespace std;
namespace kqpkao_namespace{

typedef long long ll;
const int N = 5e5 + 5, LGN = 21;
ll a[N], x[N], s[N], dL[N], dR[N];
int n, q, stL[LGN][N], stR[LGN][N];
inline int MawL(int u, int v){ return (dL[u] > dL[v] ? u : v); }
inline int MawR(int u, int v){ return (dR[u] > dR[v] ? u : v); }
inline int queryL(int L, int R){
	int qk = __lg(R - L + 1);
	return MawL(stL[qk][L], stL[qk][R - (1 << qk) + 1]);
}
inline int queryR(int L, int R){
	int qk = __lg(R - L + 1);
	return MawR(stR[qk][L], stR[qk][R - (1 << qk) + 1]);
}
inline int read();
inline ll readll();
inline void write(ll wx);
inline void solve(){
	n = read(); q = read();
	for (int i = 1; i <= n; ++i) a[i] = readll();
	for (int i = 1; i <= n; ++i) x[i] = readll();
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) dL[i] = a[i] - s[i - 1];
	for (int i = 1; i <= n; ++i) stL[0][i] = i;
	for (int i = 1; i <= __lg(n); ++i)
		for (int j = 1; j + (1 << i) - 1 <= n; ++j)
			stL[i][j] = MawL(stL[i - 1][j], stL[i - 1][j + (1 << (i - 1))]);
	for (int i = 1; i <= n; ++i) dR[i] = a[i] + s[i];
	for (int i = 1; i <= n; ++i) stR[0][i] = i;
	for (int i = 1; i <= __lg(n); ++i)
		for (int j = 1; j + (1 << i) - 1 <= n; ++j)
			stR[i][j] = MawR(stR[i - 1][j], stR[i - 1][j + (1 << (i - 1))]);
	for (int qq = 1; qq <= q; ++qq){
		ll b = readll();
		ll y = readll();
		ll r = readll();
		int pos = lower_bound(x + 1, x + n + 1, y) - x;
		int L = pos - 1, R = pos;
		while (true){
			int lstL = L, lstR = R;
			if (R > n) break;
			r -= x[R] - y;
			if (r < 0) break;
			y = x[R];
			if (b >= a[R]){
				int bR = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
				int bL = R, res = bR + 1, tmp = bR + 1;
				// printf("try | b : %lld | y : %lld | r : %lld", b, y, r);
				// printf(" | R : %d | [ %d, %d ]\n", R, bL, bR);
				while (bL <= bR){
					int mid = (bL + bR) >> 1;
					if (dL[queryL(R, mid)] > b - s[R - 1])
						bR = mid - 1, res = mid;
					else
						bL = mid + 1;
				}
				// printf("%d --> %d\n", R, res);
				b += s[res - 1] - s[R - 1];
				if (res == tmp) break;
				r -= x[res] - y;
				y = x[res];
				R = res;
			}
			if (R > n) break;
			if (L < 1) break;
			r -= y - x[L];
			if (r < 0) break;
			y = x[L];
			if (b >= a[L]){
				int bL = lower_bound(x + 1, x + n + 1, y - r) - x;
				int bR = L, res = bL - 1, tmp = bL - 1;
				// printf("try | b : %lld | y : %lld | r : %lld", b, y, r);
				// printf(" | L : %d | [ %d, %d ]\n", L, bL, bR);
				while (bL <= bR){
					int mid = (bL + bR) >> 1;
					if (dR[queryR(mid, L)] > b + s[L])
						bL = mid + 1, res = mid;
					else
						bR = mid - 1;
				}
				// printf("%d <-- %d\n", res, L);
				b += s[L] - s[res];
				if (res == tmp) break;
				r -= y - x[res];
				y = x[res];
				L = res;
			}
			if (L < 1) break;
			if (lstL == L && lstR == R) break;
		}
		write(b);
		putchar(" \n"[qq == q]);
		// puts("");
	}
	return;
}
inline int k_main(){
	int testid = read();
	int _ = read();
	while (_--) solve();
	return 0;
}
#define gc getchar()
inline int read(){
	int rx = 0; char rch = gc;
	for (; rch <  '0' || '9' <  rch; rch = gc);
	for (; '0' <= rch && rch <= '9'; rch = gc)
		rx = (rx << 3) + (rx << 1) + (rch ^ 48);
	return rx;
}
inline ll readll(){
	ll rx = 0; bool rf = false; char rch = gc;
	for (; rch <  '0' || '9' <  rch; rch = gc)
		if (rch == '-') rf = true;
	for (; '0' <= rch && rch <= '9'; rch = gc)
		rx = (rx << 3) + (rx << 1) + (rch ^ 48);
	return (rf ? -rx : rx);
}
inline void write(ll wx){
	static char ws[35]; int wtp = 0;
	do { ws[++wtp] = wx % 10; } while (wx /= 10);
	while (wtp) putchar(ws[wtp--] | 48);
	return;
}
#undef gc

}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	return kqpkao_namespace::k_main();
}
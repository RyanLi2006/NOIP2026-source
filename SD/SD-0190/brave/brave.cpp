#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

#define int long long

const int N = 500010;
const int INF = 1e9 + 7;

int n, q;
LL a[N], b[N], c[N], pos[N];

LL read() {
	LL s = 0, f = 1;
	char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') {
		s = s * 10 + (c - 48);
		c = getchar();
	}
	return s * f;
}

struct tree {
	int L[N << 2], R[N << 2];
	LL addR[N << 2], addL[N << 2], mxR[N << 2], mxL[N << 2];
	
	void pushupR(int u) { mxR[u] = max(mxR[u << 1], mxR[u << 1 | 1]); }
	void pushupL(int u) { mxL[u] = max(mxL[u << 1], mxL[u << 1 | 1]); }
	
	void pushdownL(int u) {
		if(addL[u]) {
			addL[u << 1] += addL[u];
			addL[u << 1 | 1] += addL[u];
			mxL[u << 1] += addL[u];
			mxL[u << 1 | 1] += addL[u];
			addL[u] = 0;
		}
	}
	void pushdownR(int u) {
		if(addR[u]) {
			addR[u << 1] += addR[u];
			addR[u << 1 | 1] += addR[u];
			mxR[u << 1] += addR[u];
			mxR[u << 1 | 1] += addR[u];
			addR[u] = 0;
		}
	}
	
	void buildR(int u, int l, int r) {
		L[u] = l, R[u] = r; mxR[u] = 0;
		if(l == r) {
			mxR[u] = a[l] - b[l - 1];
			return ;
		}
		int Mid = (l + r) >> 1;
		buildR(u << 1, l, Mid);
		buildR(u << 1 | 1, Mid + 1, r);
		pushupR(u);
	}
	void buildL(int u, int l, int r) {
		mxL[u] = 0;
		if(l == r) {
			mxL[u] = a[l] - c[l + 1];
			return ;
		}
		int Mid = (l + r) >> 1;
		buildL(u << 1, l, Mid);
		buildL(u << 1 | 1, Mid + 1, r);
		pushupL(u);
	}
	
	void modifyR(int u, int l, int r, LL x) {
		if(l > r) return ;
		if(l <= L[u] && R[u] <= r) {
			addR[u] += x;
			mxR[u] += x; return ;
		} pushdownR(u);
		int Mid = (L[u] + R[u]) >> 1;
		if(l <= Mid) modifyR(u << 1, l, r, x);
		if(Mid < r) modifyR(u << 1 | 1, l, r, x);
		pushupR(u);
	}
	void modifyL(int u, int l, int r, LL x) {
		if(l > r) return ;
		if(l <= L[u] && R[u] <= r) {
			addL[u] += x;
			mxL[u] += x; return ;
		} pushdownL(u);
		int Mid = (L[u] + R[u]) >> 1;
		if(l <= Mid) modifyL(u << 1, l, r, x);
		if(Mid < r) modifyL(u << 1 | 1, l, r, x);
		pushupL(u);
	}
	
	int queryR(int u, int l, int r) {
		if(l <= L[u] && R[u] <= r) {
			if(mxR[u] <= 0) return n + 1;
			if(L[u] == R[u]) return L[u];
			pushdownR(u);
			if(mxR[u << 1] > 0) return queryR(u << 1, l, r);
			return queryR(u << 1 | 1, l, r);
		} pushdownR(u);
		int Mid = (L[u] + R[u]) >> 1;
		int now = n + 1;
		if(l <= Mid) {
			int s = queryR(u << 1, l, r);
			now = min(now, s);
		}
		if(Mid < r) {
			int s = queryR(u << 1 | 1, l, r);
			now = min(now, s);
		}
		return now;
	}
	int queryL(int u, int l, int r) {
		if(l <= L[u] && R[u] <= r) {
			if(mxL[u] <= 0) return 0;
			if(L[u] == R[u]) return L[u];
			if(mxL[u << 1 | 1] > 0) return queryL(u << 1 | 1, l, r);
			return queryL(u << 1, l, r);
		} pushdownL(u);
		int Mid = (L[u] + R[u]) >> 1;
		int now = 0;
		if(Mid < r) {
			int s = queryL(u << 1 | 1, l, r);
			now = max(now, s);
		}
		if(l <= Mid) {
			int s = queryL(u << 1, l, r);
			now = max(now, s);
		}
		return now;
	}
	
	void printL(int u) {
		if(L[u] == R[u]) {
			cout << mxL[u] << ' ';
			return ;
		} pushdownL(u);
		printL(u << 1); printL(u << 1 | 1);
	}
} T;

int getR(int ppos, LL len) {
	int L = 0, R = n + 1;
	while(L < R) {
		int Mid = (L + R + 1) >> 1;
		if(pos[Mid] - ppos <= len) L = Mid;
		else R = Mid - 1;
	}
	return L;
}

int getL(int ppos, LL len) {
	int L = 0, R = n + 1;
	while(L < R) {
		int Mid = (L + R) >> 1;
		if(ppos - pos[Mid] <= len) R = Mid;
		else L = Mid + 1;
	}
	return R;
}

void solve() {
	n = read(); q = read();
	for(int i = 1; i <= n; ++ i) {
		a[i] = read(); b[i] = b[i - 1] + a[i];
	} T.buildR(1, 0, n + 1);
	b[n + 1] = b[n]; c[n + 1] = 0; pos[n + 1] = INF; pos[0] = -INF;
	for(int i = n; i >= 1; -- i) c[i] = c[i + 1] + a[i];
	T.buildL(1, 0, n + 1);
	for(int i = 1; i <= n; ++ i) pos[i] = read();
	while(q --) {
		LL now = read();
		LL p = read();
		LL t = read();
		int L = 1, R = n + 1;
		while(L < R) {
			int Mid = (L + R) >> 1;
			if(pos[Mid] < p) L = Mid + 1;
			else R = Mid;
		}
		L = R - 1; bool vis = 0;
		for(int i = 1, j = 0; t; i = (i == 1 ? 0 : 1), ++ j) {
			if(i == 1) {
				if(R == n + 1) break;
				LL add = b[L] - now;
				T.modifyR(1, R - 1, R - 1, -INF);
				T.modifyR(1, R, n, add);
				LL k = T.queryR(1, R - 1, n + 1) - 1;
				if(k == R - 1 && vis) {
					T.modifyR(1, R, n, -add);
					T.modifyR(1, R - 1, R - 1, INF);
					break;
				} else if(k == R - 1) {
					t -= (pos[R] - p);
					vis = 1;
					T.modifyR(1, R, n, -add);
					T.modifyR(1, R - 1, R - 1, INF);
					continue;
				}
				LL need = pos[k + 1] - (j == 0 ? p : pos[L]);
				if(t >= need) {
					now += (b[k] - b[R - 1]); t -= need;
					if(k == n) {
						T.modifyR(1, R, n, -add);
						T.modifyR(1, R - 1, R - 1, INF);
						break;
					}
					R = k + 1;
				} else {
					int y = getR((j == 0 ? p : pos[L]), t);
					if(y >= R) now += (b[y] - b[R - 1]);
					T.modifyR(1, R, n, -add);
					T.modifyR(1, R - 1, R - 1, INF);
					break;
				}
				if(R == n + 1) {
					T.modifyR(1, R, n, -add);
					T.modifyR(1, R - 1, R - 1, INF);
					break;
				}
				T.modifyR(1, R, n, -add);
				T.modifyR(1, R - 1, R - 1, INF);
			} else {
				if(L == 0) break;
				LL add = c[R] - now;
				T.modifyL(1, 1, L, add);
				T.modifyL(1, L + 1, L + 1, -INF);
				LL k = T.queryL(1, 0, L + 1) + 1;
				if(k == L + 1) {
					T.modifyL(1, 1, L, -add);
					T.modifyL(1, L + 1, L + 1, INF);
					break;
				}
				LL need = pos[R] - pos[k - 1];
				if(t >= need) {
					now += (b[L] - b[k - 1]); t -= need;
					if(k == 1) {
						T.modifyL(1, 1, L, -add);
						T.modifyL(1, L + 1, L + 1, INF);
						break;
					}
					L = k - 1;
				} else {
					int y = getL(pos[R], t);
					if(y <= L) now += (b[L] - b[y - 1]);
					T.modifyL(1, 1, L, -add);
					T.modifyL(1, L + 1, L + 1, INF);
					break;
				}
				if(R == 0) {
					T.modifyL(1, 1, L, -add);
					T.modifyL(1, L + 1, L + 1, INF);
					break;
				}
				T.modifyL(1, 1, L, -add);
				T.modifyL(1, L + 1, L + 1, INF);
			}
		}
		printf("%lld ", now);
	}
	printf("\n");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T; c = read(); T = read();
	while(T --) solve();
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14


1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/

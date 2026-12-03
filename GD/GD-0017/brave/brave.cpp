#include <bits/stdc++.h>
#define mid ((L + R) >> 1)
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
using namespace std;
using ll = long long; using pii = pair<int,int>;
char buf[1 << 22], *P1 = buf, *P2 = buf;
char gc(void) {
	if(P1 == P2) P1 = buf, P2 = buf + fread(buf, 1, 1 << 22, stdin);
	return *P1++;
}
int in(void) { 
	int x = 0, f = 1;
	char c = gc();
	while(!isdigit(c)) {
		if(c == '-') f = -1;
		c = gc();
	}
	while(isdigit(c)) x = x * 10 + c - '0', c = gc();
	return x * f;
}
ll inl(void) { 
	ll x = 0, f = 1;
	char c = gc();
	while(!isdigit(c)) {
		if(c == '-') f = -1;
		c = gc();
	}
	while(isdigit(c)) x = x * 10 + c - '0', c = gc();
	return x * f;
}
const int kN = 505000;
ll a[kN], x[kN], n, q, sum[kN];
int nxt[kN], pre[kN], stk[kN], top, mx[20][kN];
int vis[kN];
inline int cmp(int i, int j) { return a[i] > a[j] ? i : j; }
int query(int l, int r) {
	int k = __lg(r - l + 1);
	return cmp(mx[k][l], mx[k][r - (1 << k) + 1]);
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	in(); int t = in();
	_rep(cs,1,t) {
		n = in(), q = in();
		_rep(i,1,n) a[i] = in(), sum[i] = sum[i - 1] + a[i];
		_rep(i,1,n) mx[0][i] = i;
		_rep(i,1,__lg(n)) _rep(j,1,n - (1 << i) + 1) mx[i][j] = cmp(mx[i - 1][j], mx[i - 1][j + (1 << i - 1)]);
		top = 0;
		_rep(i,1,n) {
			int L = 1, R = top, ans = -1; 
			while(L <= R) {
				if(a[stk[mid]] > a[i] * 2) ans = stk[mid], L = mid + 1;
				else R = mid - 1;
			}
			pre[i] = ans;
			while(top && a[stk[top]] <= a[i]) --top;
			stk[++top] = i;
		}
		top = 0;
		for(int i = n; i; --i) {
			int L = 1, R = top, ans = -1;
			while(L <= R) {
				if(a[stk[mid]] > a[i] * 2) ans = stk[mid], L = mid + 1;
				else R = mid - 1;
			}
			nxt[i] = ans;
			while(top && a[stk[top]] <= a[i]) --top;
			stk[++top] = i;
		}
		_rep(i,1,n) x[i] = in();
		_rep(i,1,q) {
			ll v = in(), pos = in(), t = inl();
			if(pos > x[n]) {
				printf("%lld%c", v, " \n"[i == q]);
				continue;
			}
			int dir = 1;
			int u = lower_bound(x + 1, x + 1 + n, pos) - x;
			if(x[u]	- pos > t) {
				printf("%lld%c", v, " \n"[i == q]);
				continue;
			}
			t -= x[u] - pos, pos = u;
			if(v >= a[pos]) v += a[pos];
			else {
				if(pos == 1 || v < a[pos - 1] || x[pos] - x[pos - 1] > t) {
					printf("%lld%c", v, " \n"[i == q]);
					continue;
				}
				t -= x[pos] - x[pos - 1];
				--pos, v += a[pos], dir = -1;
			}
			int L = pos, R = pos;
			auto mov = [&](int u) {
				// assert(u <= L || u >= R);
				if(u <= L) {
					t -= x[pos] - x[u];
					v += sum[L - 1] - sum[u - 1];
					pos = L = u;
				} else {
					t -= x[u] - x[pos];
					v += sum[u] - sum[R];
					pos = R = u;
				}
				// assert(t >= 0);
			};
			int G = 100;
			while(t >= 0 && G--) {
				if(dir == 1) {
					u = nxt[query(L, R)];
					if(u == -1 || x[u] - x[pos] > t) {
						u = upper_bound(x + 1, x + 1 + n, x[pos] + t) - x - 1;
						if(u > R) mov(u);
						break;
					} 
					mov(u - 1);
					if(v >= a[u]) mov(u);
					else dir = -1, t -= 2 * (x[u] - x[u - 1]);
				} else {
					u = pre[query(L, R)];
					if(u == -1 || x[pos] - x[u] > t) {
						u = lower_bound(x + 1, x + 1 + n, x[pos] - t) - x;
						if(u < L) mov(u);
						break;
					}
					mov(u + 1);
					if(v >= a[u]) mov(u);
					else dir = 1, t -= 2 * (x[u + 1] - x[u]);
				}
			}
			printf("%lld%c", v, " \n"[i == q]);
		}
	}
	return 0;
}
#include <cstdio>
#include <algorithm>
typedef long long ll;
int case_id, T;
constexpr int fio_bufsiz = 100000000;
char in_buf[fio_bufsiz], *ip = in_buf, *lp = in_buf;
#define gc() (ip == lp && (lp = in_buf + fread(ip = in_buf, 1, fio_bufsiz, stdin), ip == lp) ? EOF : *ip++)
ll read() {
	ll val = 0, neg = 1;
	char c = gc();
	while (c < '0' || c > '9') {
		if (c == '-') neg = -1;
		c = gc();
	}
	while ('0' <= c && c <= '9') {
		val = val * 10 + c - 48;
		c = gc();
	}
	return val * neg;
}
char out_buf[fio_bufsiz], *op = out_buf;
#define flush() (fwrite(out_buf, 1, op - out_buf, stdout), op = out_buf)
void pc(const char& c) {
	if (op == out_buf + fio_bufsiz)
		flush();
	*op++ = c;
}
int stk[35], top;
void write(ll v) {
	top = 0;
	do {
		stk[++top] = v % 10;
		v /= 10;
	} while (v);
	while (top) pc(stk[top--] + '0');
}
constexpr int N = 500005;
constexpr ll INF = 1000000000000000000;
int n, q;
struct Mon3tr {
	ll a, x;
	bool operator < (const Mon3tr& rhs) const {
		return x < rhs.x;
	}
};
Mon3tr p[N];
ll sum_a[N];
struct Query {
	ll id, b, x, t;
	bool operator < (const Query& rhs) const {
		return b < rhs.b;
	}
};
Query que[N];
ll ans[N];
int main() {
	//qwq rp++!
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	case_id = read(), T = read();
	if(case_id <= 9) {
		while (T--) {
			n = read(), q = read();
			for (int i = 1; i <= n; i++)
				p[i].a = read();
			for (int i = 1; i <= n; i++)
				p[i].x = read();
			std::sort(p + 1, p + 1 + n);
			p[0].x = -INF, p[n + 1].x = INF;
			for (ll rep = 1, b, x, t; rep <= q; rep++) {
				b = read(), x = read(), t = read();
				int r = std::upper_bound(p + 1, p + 1 + n, (Mon3tr) {
					0, x
				}) - p;
				int l = r - 1;
				int cur = 1;
				bool flag = 0;
				while (1) {
					int c = cur ? r : l;
					if (cur == 1)
						t -= p[c].x - x;
					else t -= x - p[c].x;
					if (t < 0) break;
					x = p[c].x;
					if (b >= p[c].a) {
						b += p[c].a;
						flag = 0;
						if (cur) r++;
						else l--;
					} else {
						if (flag)
							break;
						cur ^= 1;
						flag = 1;
					}
				}
				write(b), pc(" \n"[rep == q]);
			}
		}
	} else if(10 <= case_id && case_id <= 12) {
		// type_B
		while (T--) {
			n = read(), q = read();
			for (int i = 1; i <= n; i++)
				p[i].a = read();
			for (int i = 1; i <= n; i++)
				p[i].x = read();
			std::sort(p + 1, p + 1 + n);
			for (int i = 1; i <= n; i++)
				sum_a[i] = sum_a[i - 1] + p[i].a;
			p[0].x = -INF, p[n + 1].x = INF;
			for (ll rep = 1, b, x, t; rep <= q; rep++) {
				b = read(), x = read(), t = read();
				int r = std::upper_bound(p + 1, p + 1 + n, (Mon3tr) {
					0, x
				}) - p;
				int l = r - 1;
				int cur = 1;
				bool flag = 0;
				while (1) {
					if(b >= 30) {
						if(cur) {
							int it = r - 1;
							r = std::upper_bound(p + 1, p + 1 + n, (Mon3tr) {
								0, x + t
							}) - p - 1;
							b += sum_a[r] - sum_a[it];
						} else {
							int it = l;
							l = std::lower_bound(p + 1, p + 1 + n, (Mon3tr) {
								0, x - t
							}) - p;
							b += sum_a[it] - sum_a[l - 1];
						}
						break;
					}
					int c = cur ? r : l;
					if (cur == 1)
						t -= p[c].x - x;
					else t -= x - p[c].x;
					if (t < 0) break;
					x = p[c].x;
					if (b >= p[c].a) {
						b += p[c].a;
						flag = 0;
						if (cur) r++;
						else l--;
					} else {
						if (flag)
							break;
						cur ^= 1;
						flag = 1;
					}
				}
				write(b), pc(" \n"[rep == q]);
			}
		}
	} else if(15 <= case_id && case_id <= 17) {
		while (T--) {
			n = read(), q = read();
			for (int i = 1; i <= n; i++)
				p[i].a = read();
			for (int i = 1; i <= n; i++)
				p[i].x = read();
			std::sort(p + 1, p + 1 + n);
			for (int i = 1; i <= n; i++) {
				sum_a[i] = sum_a[i - 1] + p[i].a;
				p[i].a -= sum_a[i - 1];
			}
			for (ll i = 1, b, x, t; i <= q; i++) {
				b = read(), x = read(), t = read();
				que[i] = {i, b, x, t};
			}
			std::sort(que + 1, que + 1 + q);
			int r2 = 0;
			for(int i = 1; i <= q; i++) {
				ll x = que[i].x, t = que[i].t, b = que[i].b;
				int r1 = std::upper_bound(p + 1, p + 1 + n, (Mon3tr){0, x + t}) - (p + 1);
				while(r2 < n && p[r2 + 1].a <= b) r2++;
//				if(que[i].id == 5) {
//					fprintf(stderr, "%lld %lld %lld %lld %d %d\n", b, p[1].a, x + t, p[1].x, r1, r2);
//				}
				ans[que[i].id] = b + sum_a[std::min(r1, r2)];
			}
			for(int i = 1; i <= q; i++)
				write(ans[i]), pc(" \n"[i == q]);
		}
	} else {
		while (T--) {
			n = read(), q = read();
			for (int i = 1; i <= n; i++)
				p[i].a = read();
			for (int i = 1; i <= n; i++)
				p[i].x = read();
			std::sort(p + 1, p + 1 + n);
			p[0].x = -INF, p[n + 1].x = INF;
			for (ll rep = 1, b, x, t; rep <= q; rep++) {
				b = read(), x = read(), t = read();
				int r = std::upper_bound(p + 1, p + 1 + n, (Mon3tr) {
					0, x
				}) - p;
				int l = r - 1;
				int cur = 1;
				bool flag = 0;
				while (1) {
					int c = cur ? r : l;
					if (cur == 1)
						t -= p[c].x - x;
					else t -= x - p[c].x;
					if (t < 0) break;
					x = p[c].x;
					if (b >= p[c].a) {
						b += p[c].a;
						flag = 0;
						if (cur) r++;
						else l--;
					} else {
						if (flag)
							break;
						cur ^= 1;
						flag = 1;
					}
				}
				write(b), pc(" \n"[rep == q]);
			}
		}
	}
	flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
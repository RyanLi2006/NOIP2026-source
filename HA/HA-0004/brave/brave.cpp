#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define fi first
#define se second
#define sizf(x) ((int)(x).size())
#define printe(...) fprintf(stderr, __VA_ARGS__)
inline ll read(void) {
    ll x=0,f=1; int ch;
    while (!isdigit(ch=getchar())) if (ch=='-') f=-1;
    for (;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
    return x*f;
}

bool Mst;

const int N = 5e5+5;
const ll inf = 1e18;
int n, q;
ll a[N], x[N];
ll s[N];

int stk[N], top;
struct ds {
	ll val[N];
	int lim[N];
	int fa[N][22];
	int get(int x, ll k) {
		if (val[x] > k) return x;
		for (int i = lim[x]; i >= 0; i--)
			if (val[fa[x][i]] <= k) x = fa[x][i];
		// printf("x=%d\n", x);
		return fa[x][0];
	}
	void build(int dir) {
		int ed = dir ? n + 1 : 0;
		stk[top = 0] = ed;
		fa[ed][0] = ed;
		for (int _ = 1; _ <= n; _++) {
			int i = dir ? n - _ + 1 : _;
			while (top && val[i] > val[stk[top]]) top--;
			fa[i][0] = stk[top];
			stk[++top] = i;

			for (int j = 1; j <= 20; j++) {
				fa[i][j] = fa[fa[i][j - 1]][j - 1];
				if (fa[i][j] == ed) {
					lim[i] = j;
					break;
				}
			}
		}
	}
	void clear(void) {
		memset(fa, 0, (n+1) * sizeof(fa[0]));
		for (int i = 1; i <= n; i++) lim[i] = 0;
	}
} Ld, Rd;

void solve(void)
{
    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];

    a[0] = a[n + 1] = x[n + 1] = 1e18;
    x[0] = -1e18;

	for (int i = 1; i <= n; i++) {
		Rd.val[i] = a[i] - s[i - 1];
		Ld.val[i] = a[i] + s[i];
	}
	Rd.val[n+1] = Ld.val[n+1] = 1e18;
    Rd.val[0] = Ld.val[0] = 1e18;
	Ld.build(0);
	Rd.build(1);

	while (q--) {
        ll b = read(); ll y = read(); ll tim = read();
        int R = lower_bound(x + 1, x + n + 1, y) - x;
        int L = R - 1;
        if (R > n) {
			// printf("%lld%c", b, " \n"[q!=0]);
			printf("%lld ", b);
            continue;
        }

        auto getR = [&] (void) {
			ll key = b - s[R - 1];
			// printf("key=%lld %d %lld\n", key, Rd.fa[R][0], Rd.val[3]);
			return Rd.get(R, key);
        };
		auto getL = [&] (void) {
			ll key = b + s[L];
			return Ld.get(L, key);
		};


        if (x[R] - y > tim) {
			// printf("%lld%c", b, " \n"[q!=0]);
			printf("%lld ", b);
			continue;
		} else if (x[R] - y == tim) {
			printf("%lld ", b + (b >= a[R] ? a[R] : 0));
			continue;
		}
        tim -= x[R] - y;
        y = x[R];
        while (tim >= 0) {
            int k = getR();
			// printf("k=%d\n", k);
            if (x[k] - y > tim) {
                int p = upper_bound(x + 1, x + n + 1, y + tim) - x - 1;
				// printf("p=%d\n", p);
				p = min(p, k - 1);
                b += s[p] - s[R - 1];
                break;
            }
            tim -= x[k] - y;
            b += s[k - 1] - s[R - 1];
            R = k;

            if (a[L] > b)
                break;
            if (x[R] - x[L] > tim)
                break;

            tim -= x[R] - x[L];
            y = x[L];

            if (L == 0) break;

            k = getL();

			// printf("k=%d y=%d b=%d [%d %d]\n", k, y, b, L, R);

            if (y - x[k] > tim) {
                int p = lower_bound(x + 1, x + n + 1, y - tim) - x;
				p = max(p, k + 1);
				// printf("p=%d\n", p);
                b += s[L] - s[p - 1];
                break;
            }
            tim -= y - x[k];
            b += s[L] - s[k];
            L = k;

			// printf("k=%d y=%d b=%d [%d %d] %lld %lld\n", k, y, b, L, R, tim, x[R] - x[L]);

            if (a[R] > b) break;
            if (x[R] - x[L] > tim)
                break;

            tim -= x[R] - x[L];
            y = x[R];

            if (R == n + 1) break;
        }

		// printf("%lld%c", b, " \n"[q!=0]);
		printf("%lld ", b);
    }
	puts("");
}

void clearup(void) {
	Ld.clear();
	Rd.clear();
}

bool Med;

int main(void)
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int cid = read(); int test = read();
    while (test--) {
        n = read(); q = read();
        clearup();
        for (int i = 1; i <= n; i++) a[i] = read();
        for (int i = 1; i <= n; i++) x[i] = read();

		if (cid <= 9) {
			a[0] = a[n+1] = 1e18;
			x[0] = -1e18, x[n+1] = 1e18;
			while (q--) {
				ll b = read(); ll y = read(); ll tim = read();
				int R = lower_bound(x + 1, x + n + 1, y) - x;
				int L = R - 1;
	
				if (R > n) {
					printf("%lld ", b);
					continue;
				}
	
				if (x[R] - y > tim) {
					printf("%lld ", b);
					continue;
				} else if (x[R] - y == tim) {
					printf("%lld ", b + (b >= a[R] ? a[R] : 0));
					continue;
				}
				tim -= x[R] - y;
				int dir = 1;
				while (tim >= 0) {
					// printf("[%d %d] %lld\n", L, R, b);
					if (dir == 1) {
						if (a[R] > b) {
							if (a[L] > b || tim < x[R] - x[L]) break;
							tim -= x[R] - x[L];
							dir = 0;
							continue;
						} else {
							b += a[R++];
							tim -= x[R] - x[R - 1];
						}
					} else {
						if (a[L] > b) {
							if (a[R] > b || tim < x[R] - x[L]) break;
							tim -= x[R] - x[L];
							dir = 1;
							continue;
						} else {
							b += a[L--];
							tim -= x[L + 1] - x[L];
						}
					}
				}
				printf("%lld ", b);
			}
			puts("");
			continue;
		}
        solve();
    }

	printe("Mem : %lf MB\n", abs(&Med - &Mst) / 1024.0 / 1024.0);
	printe("Time: %lf ms\n", 1000.0 * clock() / CLOCKS_PER_SEC);


    return 0;
}

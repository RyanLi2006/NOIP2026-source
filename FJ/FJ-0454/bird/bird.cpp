//bird
#include <cstdio>
#include <cstring>
#include <unordered_map>
#include <queue> 
using namespace std;

//#define DEBUG

#ifndef DEBUG
char buf[1 << 21], *p1 = buf, *p2 = buf, buf_[1 << 21], *pp = buf_;
#define gc() ((p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2)) ? EOF : *p1++)
#define pc(c) (((pp - buf_ == (1 << 21)) ? (fwrite(buf_, 1, 1 << 21, stdout), pp = buf_) : pp), *pp++ = (c))
#define fl() (fwrite(buf_, 1, pp - buf_, stdout), pp = buf_, 0)
#else
#define gc() getchar()
#define pc(c) putchar(c)
#define fl() 0
#endif
template <typename T>
T read() {T x = 0; int f = 1, c = gc(); while (c < '0' || c > '9') {if (c == '-') f = -1; else if (c == EOF) return 0; c = gc();} while (c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + (c ^ 48); c = gc();} return x * f;}
template <typename T>
void write(T x) {if (x < 0) {pc('-'); x = -x;} if (x > 9) write(x / 10); pc('0' + x % 10);}
template <typename T>
void writeln(T x) {write(x); pc('\n');}
template <typename T>
void write(T x, char c) {write(x); pc(c);}
template <typename T>
T min_(T x, T y) {return x < y ? x : y;}
template <typename T>
T max_(T x, T y) {return x < y ? y : x;}

namespace SegTreap {
int luogu_uid = 1089218, _;
#define N 5005
#define ll long long
constexpr int hbw = 1000000007;
constexpr int wac = 1000000007;
constexpr int leo = 1000000007;
int n, p, a[N];
ll pw[N];
//ll f[85][85][85], g[85][85][85], h[85][85], h_[85][85];
struct node {
	int xx[10];
	node () {}
	friend bool operator == (node a, node b) {
		for (int i = 1; i <= n; i++) if (a.xx[i] != b.xx[i]) return false;
		return true;
	}
	ll f() {
		ll ans = 1;
		for (int i = 1; i <= n; i++) (ans *= pw[xx[i]]) %= hbw;
		return ans;
	}
};
struct hsh {
	size_t operator () (node nd) const {
		size_t h = 0;
		for (int i = 1; i <= n; i++) h = h * (n + 1) + nd.xx[i];
		return h;
	}
};
unordered_map<node, bool, hsh> vis;
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	luogu_uid = read<int>(); _ = read<int>(); while (_--) {
		n = read<int>(); p = read<int>();
		pw[0] = 1; for (int i = 1; i <= n; i++) pw[i] = pw[i - 1] * p % leo;
		for (int i = 1; i <= n; i++) a[i] = read<int>();
		/*memset(f, 0, sizeof(f)); memset(g, 0, sizeof(g));
		for (int i = 0; i <= n; i++) {
			for (int k = 1; k <= n + 1; k++) {
				f[i + 1][i][k] = g[i + 1][i][k] = 1;
			} h[i][i] = h[i + 1][i] = h_[i][i] = h_[i + 1][i] = 1;
		} for (int l = n; l >= 1; l--) {
			for (int r = l; r <= n; r++) {
				if (l < r) {
					h[l][r] = 0;
					ll sum = 0;
					for (int i = r; i > l; i--) {
						(sum += pw[i]) %= hbw;
						(h[l][r] += h_[l + 1][i - 1] * h[i][r] % leo * sum) %= wac;
					} h_[l][r] = h[l][r];
					for (int i = l; i < r; i++) {
						(h_[l][r] += h_[l][i] * h[i + 1][r]) %= hbw;
					}
					printf("h[%d][%d] = %lld\n", l, r, h[l][r]);
					printf("h_[%d][%d] = %lld\n", l, r, h_[l][r]);
				} for (int k = 1; k <= l; k++) {
					if (a[l] < k || a[l] > r) (f[l][r][k] += f[l + 1][r][l + 1] * pw[a[l]]) %= wac;
					for (int i = k; i < l; i++) (f[l][r][k] += f[l + 1][r][k] * pw[i]) %= leo;
					(f[l][r][k] += f[l + 1][r][k] * pw[l]) %= hbw;
					if (a[l] <= l || a[l] > r) for (int i = l + 1; i <= r; i++) (f[l][r][k] += h[l][i] * f[i + 1][r][k] % wac * pw[i]) %= leo;
					else {
						(f[l][r][k] += f[l + 1][r][l + 1] * pw[a[l]]) %= hbw;
						for (int i = l + 1; i <= r; i++) (f[l][r][k] += h[l][i] * f[i + 1][r][k] % wac * pw[i]) %= leo;
						for (int i = l + 1; i <= a[l]; i++) {
							for (int j = a[l]; j <= r; j++) {
								(f[l][r][k] += hbw - h_[l + 1][i - 1] * h[i][j] % hbw * f[j + 1][r][l + 1] % wac * pw[a[l]] % leo) %= hbw;
							}
						}
					}
					for (int i = k; i < l; i++) (g[l][r][k] += g[l + 1][r][k] * pw[i]) %= leo;
					(g[l][r][k] += g[l + 1][r][k] * pw[l]) %= hbw;
					for (int i = l + 1; i <= r; i++) (g[l][r][k] += g[l + 1][i][l + 1] * g[i + 1][r][k] % wac * pw[i]) %= leo;
					/*printf("f[%d][%d][%d] = %lld\n", l, r, k, f[l][r][k]);
					//printf("g[%d][%d][%d] = %lld\n", l, r, k, g[l][r][k]);
				}
			}
		} writeln(f[1][n][1]);*/
		node nd; vis.clear();
		for (int i = 1; i <= n; i++) nd.xx[i] = a[i];
		queue<node> q;
		q.push(nd); vis[nd] = true;
		ll ans = 0;
		while (!q.empty()) {
			nd = q.front(); q.pop();
			(ans += nd.f()) %= wac;
			for (int l = 1; l <= n; l++) {
				for (int r = l; r <= n; r++) {
					for (int x = l; x <= r; x++) {
						node nd_ = nd;
						for (int i = l; i <= r; i++) nd_.xx[i] = x;
						if (vis.find(nd_) == vis.end()) {
							vis[nd_] = true; q.push(nd_);
						}
					}
				}
			}
		} writeln(ans);
	}
	
	return fl();
}
} int main() {return SegTreap::main();}

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e5 + 10;
template<typename T>void debug(const T&x) { cout << x << '\n'; }
template<typename Type, typename ...Types>void debug(const Type &arg, const Types &...args) { cout << arg << ' '; debug(args...); }
#ifdef LOCAL
#define dbg(...) cout << "[" << #__VA_ARGS__ << "]: ", debug(__VA_ARGS__)
#else
#define dbg(...) 42
#endif
namespace Loop1st {
int n, Q, a[N], x[N], b[N];
ll pre[N];
struct SegTree {
	#define ls (u << 1)
	#define rs (u << 1 | 1)
	#define mid ((l + r) >> 1)
	ll tr[N << 2];
	void build(int typ, int l = 1, int r = n, int u = 1) {
		if (l == r) { tr[u] = typ == 0 ? a[l] - pre[l - 1] : a[l] + pre[l]; return ; }
		build(typ, l, mid, ls); build(typ, mid + 1, r, rs);
		tr[u] = max(tr[ls], tr[rs]);
	}
	int find1(int p, ll v, int l = 1, int r = n, int u = 1) {
		if (tr[u] < v) return n + 1;
		if (l == r) return l;
		if (l <= p && p <= mid) {
			int tmp = find1(p, v, l, mid, ls);
			if (tmp == n + 1) return find1(p, v, mid + 1, r, rs);
			return tmp;
		}
		if (p <= mid && tr[ls] > v) return find1(p, v, l, mid, ls);
		else return find1(p, v, mid + 1, r, rs);
	}
	int find2(int p, ll v, int l = 1, int r = n, int u = 1) {
		if (tr[u] < v) return 0;
		if (l == r) return l;
		// dbg(p, l, r);
		if (mid < p && p <= r) {
			int tmp = find2(p, v, mid + 1, r, rs);
			if (tmp == 0) return find2(p, v, l, mid, ls);
			return tmp;
		}
		if (mid < p && tr[rs] > v) return find2(p, v, mid + 1, r, rs);
		else return find2(p, v, l, mid, ls);
	}
} t1, t2;
void Main() {
	cin >> n >> Q;
	for (int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	t1.build(0); t2.build(1);
	while (Q--) {
		int p; ll s, t; cin >> s >> p >> t; 
		int L = upper_bound(x + 1, x + n + 1, p) - x - 1, R = L + 1;
		int dir = 1, fL = 0, fR = 0;
		if (R == n + 1) {
			cout << s << ' ';
			continue;
		}
		t -= x[R] - p;
		while (t >= 0) {
			// dbg(s, t, x[R] - x[L], L, R);	
			if (dir && s >= a[R]) {
				s += a[R];
				if (R == n) break;
				fR = 0;
				int _R = t1.find1(R + 1, s - pre[R]);
				if (_R == n + 1) {
					int q = upper_bound(x + R + 1, x + n + 1, x[R] + t) - x - 1;
					s += pre[q] - pre[R];
					break;					
				}
				if (t < x[_R] - x[R]) {
					int q = upper_bound(x + R + 1, x + n + 1, x[R] + t) - x - 1;
					s += pre[q] - pre[R];
					break;
				}
				t -= x[_R] - x[R]; s += pre[_R - 1] - pre[R];
				R = _R;
			} else if (!dir && s >= a[L]) {
				s += a[L];
				if (L <= 1) break;
				fL = 0;
				int _L = t2.find2(L - 1, s + pre[L - 1]);
				// dbg(L, _L);
				if (_L == 0) {
					int q = lower_bound(x + 1, x + L - 1 + 1, x[L] - t) - x - 1;
					s += pre[L - 1] - pre[q];
					break;
				}
				if (t < x[L] - x[_L]) {
					int q = lower_bound(x + 1, x + L - 1 + 1, x[L] - t) - x - 1;
					s += pre[L - 1] - pre[q];
					break;	
				}
				t -= x[L] - x[_L]; s += pre[L - 1] - pre[_L];
				L = _L;
			} else {
				if ((dir && fR) || (!dir && fL)) break;
				if (dir) fR = 1;
				else fL = 1;
				dir = !dir;
				t -= x[R] - x[L];
			}
			
		}	
		cout << s << ' ';
	}
	cout << '\n';
}

}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	auto st = clock();
	int C = 0, T = 1;
	cin >> C >> T;
	while (T--) Loop1st::Main();
	cerr << fixed << setprecision(10) << "Time = " << 1. * (clock() - st) / CLOCKS_PER_SEC << '\n';
	return 0;
}

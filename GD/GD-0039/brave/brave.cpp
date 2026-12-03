#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;

#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define mkp make_pair

const int N = 2e5 + 5, mod = 998244353;
const int inf = 0x3f3f3f3f;
const ll INF = 0x3f3f3f3f3f3f3f3f;

bool memst;

bool debug = 0;

int subid;

int n, q;
ll a[N]; //怪物攻击力
ll x[N]; //怪物坐标 

ll mx[N << 2];
void pushup(int x) {
	mx[x] = max(mx[x << 1], mx[x << 1 | 1]);
}
void build(int x, int lx, int rx) {
	if (lx + 1 == rx) {
		mx[x] = a[lx];
		return ;
	}
	int m = (lx + rx) / 2;
	build(x << 1, lx, m), build(x << 1 | 1, m, rx);
	pushup(x);
}
pii qry1(int x, int lx, int rx, int l, int r, int v) { //最右侧 >v的 
	if (l >= rx || lx >= r || mx[x] <= v)
		return mkp(-1, -1);
	if (lx + 1 == rx)
		return mkp(mx[x], lx);
	int m = (lx + rx) / 2;
	pii res = qry1(x << 1 | 1, m, rx, l, r, v);
	if (res.fi != -1)
		return res;
	return qry1(x << 1, lx, m, l, r, v);
}
pii qry2(int x, int lx, int rx, int l, int r, int v) { //最左侧 
//	cerr << "!? " << lx << ',' << rx << ":" << v << ',' << mx[x] << '\n';
	if (l >= rx || lx >= r || mx[x] <= v)
		return mkp(-1, -1);
	if (lx + 1 == rx)
		return mkp(mx[x], lx);
	int m = (lx + rx) / 2;
	pii res = qry2(x << 1, lx, m, l, r, v);
	if (res.fi != -1)
		return res;
	return qry2(x << 1 | 1, m, rx, l, r, v);
}

ll s[N] = {};

inline int getid(int p) { // 坐标 p 位于 [ x[getpos] ~ x[getpos + 1] ) 之间 
	return upper_bound(x + 0, x + n + 2, p) - x - 1;
}

void slv() {
	cin >> n >> q;
	s[0] = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	x[0] = -inf;
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	x[n + 1] = inf;
	build(1, 1, n + 1);
	
	if (debug) {
		cerr << n << ' ' << q << '\n';
		for (int i = 1; i <= n; i++)
			cerr << a[i] << ' ';
		cerr << '\n'; 
		for (int i = 1; i <= n; i++)
			cerr << x[i] << ' ';
		cerr << '\n';
	}
	
//	cerr << "????? " << qry2(1, 1, n + 1, 1, n + 1, 5).se << '\n';
//	return ;
//	if (debug)
//		q = 1;
	for (int ttt = 1; ttt <= q; ttt++) {
		ll b, y, r; //攻击力，坐标，时长 
		cin >> b >> y >> r;
		if (debug) {
			cerr << b << ' ' << y << ' ' << r << '\n';
		}
		ll L = getid(y) + 1, R = L - 1;
//		cerr << "begin: " << L << ' ' << R << '\n';
		if (y > x[n]) {
//			cerr << b << '\n';
			cout << b << " \n"[ttt == q];
			continue;
		}
		int o = 1;
		
		ll lstb[2];
		lstb[0] = lstb[1] = ~INF;
		
		while (true) {
			if (y <= x[1] && o == -1)
				break;
			if (y >= x[n] && o == 1)
				break;
			if (L == 1 && R >= L && o == -1)
				break;
			if (R == n && L <= R && o == 1)
				break;
			
//			cerr << "! " << L << ',' << R << ',' << o << ":" << b << ',' << y << '\n';
			lstb[0] = lstb[1];
			lstb[1] = b;
			if (o == 1) { //向右走 
				// (R
				pii tmp = qry2(1, 1, n + 1, R + 1, n + 1, b);
				ll nxt = tmp.se;
				if (nxt == -1)
					nxt = n;
//				cerr << "wow! " << nxt << '\n';
				
				if (r < x[nxt] - y) { //不够 
					int id = getid(y + r);
					b += max(0ll, s[id] - s[R]);
					break;
				}
				else {
					r -= x[nxt] - y;
					y = x[nxt];
					b += max(0ll, s[nxt - 1] - s[R]);
//					cerr << "?? add" << s[nxt - 1] - s[R] << '\n';
					R = nxt - 1;
					if (a[nxt] <= b) {
						b += a[nxt];
						R = nxt;
						o = 1;
					}
					else {
//						cerr << nxt << ", lose and turn\n";
						o = -1;
					}
					if (r == 0)
						break;
					if (R == n && o == 1)
						break;
				}
			}
			else { //向左走 
				// L) 
				pii tmp = qry1(1, 1, n + 1, 1, L, b);
				ll nxt = tmp.se;
				if (nxt == -1)
					nxt = 1;
				
				if (r < y - x[nxt]) { //不够 
					int id = getid(y - r);
					if (x[id] == y - r)
						id--;
					b += max(0ll, s[L - 1] - s[id]);
//					cerr << "!? add" << L << ',' << id << ":" << s[L - 1] - s[id] << '\n';
					break;
				}
				else {
					r -= y - x[nxt];
					y = x[nxt];
					b += max(0ll, s[L - 1] - s[nxt]);
//					cerr << "?? add" << s[L - 1] - s[nxt] << '\n';
					L = nxt + 1;
					if (a[nxt] <= b) {
						b += a[nxt];
						L = nxt;
						o = -1;
					}
					else {
						o = 1;
					}
					if (r == 0)
						break;
					if (L == 1 && o == -1)
						break;
				}
			}
			if (lstb[0] == lstb[1] && lstb[1] == b)
				break;
		}
		
//		cerr << b << '\n';
		cout << b << " \n"[ttt == q];
	}
}

bool memed;

int main() {
//	freopen("1.in", "r", stdin);
//	freopen("brave1.in", "r", stdin);
//	freopen("brave2.out", "w", stdout);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int st = clock();
	
	cin >> subid;
	int T = 1;
	cin >> T;
	for (int ttt = 1; ttt <= T; ttt++) {
//		if (ttt == 99741) 
//			debug = 1;
//		else
//			debug = 0;
		slv();
	}
	cerr << "time use: " << 1. * (clock() - st) / CLOCKS_PER_SEC << '\n';
	return 0;
}
/*
0 1
6 6
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000
*/

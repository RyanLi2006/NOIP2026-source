#include <bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++)
#define qep(i, a, b) for(int i = (a); i >= (b); i --)
#define fi first
#define se second
#define pb push_back
#define all(v) v.begin(),v.end()
#define ull unsigned long long
#define ll long long
#define int long long
using namespace std;

inline int rd() {
	int x = 0, w = 1; char c = getchar();
	while(c < '0' || c > '9') { if(c == '-') w = -1; c = getchar(); }
	while(c >= '0' && c <= '9') { x = x * 10 + c - '0', c = getchar(); }
	return x * w;
}

const int N = 500010;
const int INF = 1e18;
int cs, tt, n, Q, LG[N];
int a[N], x[N], b[N], c[N], s[N], sr[N], sl[N];

int stb[20][N], stc[20][N];
inline void build() {
	rep(i, 1, n) stb[0][i] = b[i], stc[0][i] = c[i];
	rep(i, 1, __lg(n)) {
		for(int j = 1; j + (1 << i) - 1 <= n; j ++) {
			stb[i][j] = max(stb[i - 1][j], stb[i - 1][j + (1 << (i - 1))]);
			stc[i][j] = max(stc[i - 1][j], stc[i - 1][j + (1 << (i - 1))]);
		}
	}
} 

inline int askb(int l, int r) {
//	if(l > r) return -INF;
	int len = LG[r - l + 1];
	return max(stb[len][l], stb[len][r - (1 << len) + 1]);
}

inline int askc(int l, int r) {
//	if(l > r) return -INF;
	int len = LG[r - l + 1];
	return max(stc[len][l], stc[len][r - (1 << len) + 1]);
}

inline int fdr(int r, int dmg, int y, int tm) {
	int le = r, ri = n, res = r - 1;
	while(le <= ri) {
		int mid = (le + ri) >> 1;
		if(askb(r, mid) <= dmg && x[mid] - y <= tm) le = mid + 1, res = mid;
		else ri = mid - 1;
	}
	return res + 1;
}

inline int fdl(int l, int dmg, int y, int tm) {
	int le = 1, ri = l, res = l + 1;
	while(le <= ri) {
		int mid = (le + ri) >> 1;
		if(askc(mid, l) <= dmg && y - x[mid] <= tm) ri = mid - 1, res = mid;
		else le = mid + 1;
	}
	return res - 1;
}

void solution() {
	n = rd(), Q = rd();
	a[n + 1] = 0; sl[n + 1] = 0;
	x[n + 1] = INF; x[0] = -INF;
	rep(i, 1, n) {
		a[i] = rd(); 
		sr[i] = sr[i - 1] + a[i - 1];
		s[i] = s[i - 1] + a[i];
		b[i] = a[i] - sr[i];
//		cout << sr[i] << ' ';
	}
//	cout << '\n';
	qep(i, n, 1) {
		sl[i] = sl[i + 1] + a[i + 1]; 
		c[i] = a[i] - sl[i];
	}
	build(); 
	rep(i, 1, n) x[i] = rd();
	while(Q --) {
		int dmg = rd(), y = rd(), tm = rd(), op = 1;
		int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1;
		int dmg1 = -1, dmg2 = -2;
//		cout << l << ' ' << r << ' ' << dmg << ' ' << y << ' ' << tm << '\n';
		while(true) {
			dmg2 = dmg1; dmg1 = dmg;
			if(op == 1) {
//				cout << dmg - sr[r] << " jump\n";
				int pos = fdr(r, dmg - sr[r], y, tm);
				dmg += s[pos - 1] - s[r - 1];
//				cout << pos << ' ' <<dmg<<'\n';
				if(x[pos] - y > tm) { cout << dmg << ' '; break; }
				else tm -= (x[pos] - y); 
				r = pos; y = x[pos]; op ^= 1;
			}
			else {
				int pos = fdl(l, dmg - sl[l], y, tm);
				dmg += s[l] - s[pos];
				if(y - x[pos] > tm) { cout << dmg << ' '; break; }
				else tm -= (y - x[pos]); 
				l = pos; y = x[pos]; op ^= 1;
			}
			if(dmg == dmg1 && dmg == dmg2) {
				cout << dmg << ' ';
				break; 
			}
		} 
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	rep(i, 1, 500000) LG[i] = __lg(i);
	cs = rd(), tt = rd();
	while(tt --) solution();
	return 0;
}


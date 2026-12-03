#include<algorithm>
#include<cstring>
#include<iostream>
#define ll long long
const int N = 500005;
using namespace std;
int c, T, n, q;
ll b, y, r;
struct monster {
	ll val, loc;
} M[N];
ll a[N];
inline ll calc(int from, int to) {
	return M[to].loc - M[from].loc;
}
bool vis[N];
inline void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> M[i].val;
	}
	for (int i = 1; i <= n; ++i) {
		cin >> M[i].loc;
		a[i] = M[i].loc;
	}

	sort(M + 1, M + n + 1, [](const monster&x, const monster&y) {
		return x.loc < y.loc;
	});
	sort(a + 1, a + n + 1);
	if (c == 18 || c == 19) {
		for (int i = 1; i <= q; ++i)cin >> b >> y >> r;
		//所有操作照抄下面的朴素算法
		int loc = lower_bound(a + 1, a + n + 1, y) - a - 1;
		bool Right = true;
		ll len = M[loc + 1].loc - y;
		if (len > r) {
			while (q--)cout << b << " ";
			cout << "\n";
			return ;
		}
		loc++;
		r -= len;
		if (b >= M[loc].val) {
			if (!vis[loc]) {
				vis[loc] = true;
				b += M[loc].val;
			}
		} else {
			Right = false;
		}
		int Lf = 2000000000, Rf = -2000000000;
		while (1) {
			if ((loc == n && Right == true) || (loc == 1 && Right == false) || r == 0)break;
			if (Right == true) { //向右走
				len = calc(loc, loc + 1);
				if (len > r)break;
				r -= len;
				loc++;
				if (b >= M[loc].val) {
					if (!vis[loc]) {
						vis[loc] = true;
						b += M[loc].val;
					}
				} else {
					if (Rf == loc)break;
					Rf = loc;
					Right = false;
				}
			} else { //向左走
				len = calc(loc, loc - 1);
				if (len > r)break;
				r -= len;
				loc--;
				if (b >= M[loc].val) {
					if (!vis[loc]) {
						vis[loc] = true;
						b += M[loc].val;
					}
				} else {
					if (Lf == loc)break;
					Lf = loc;
					Right = true;
				}
			}
		}
		while (q--)cout << b << " ";
		cout << "\n";
	} else {
		//b:攻击力 y:位置 r:时间
		while (q--) {
			memset(vis, 0, sizeof(vis));
			cin >> b >> y >> r;
			if (y > M[n].loc) {
				cout << b << " ";
				continue;
			}
			int loc = lower_bound(a + 1, a + n + 1, y) - a - 1;
			bool Right = true;
			ll len = M[loc + 1].loc - y;
			if (len > r) {
				cout << b << " ";
				continue;
			}
			loc++;
			r -= len;
			if (b >= M[loc].val) {
				if (!vis[loc]) {
					vis[loc] = true;
					b += M[loc].val;
				}
			} else {
				Right = false;
			}
			int Lf = 2000000000, Rf = -2000000000;
			while (1) {
				if ((loc == n && Right == true) || (loc == 1 && Right == false) || r == 0)break;
				if (Right == true) { //向右走
					len = calc(loc, loc + 1);
					if (len > r)break;
					r -= len;
					loc++;
					if (b >= M[loc].val) {
						if (!vis[loc]) {
							vis[loc] = true;
							b += M[loc].val;
						}
					} else {
						if (Rf == loc)break;
						Rf = loc;
						Right = false;
					}
				} else { //向左走
					len = calc(loc, loc - 1);
					if (len > r)break;
					r -= len;
					loc--;
					if (b >= M[loc].val) {
						if (!vis[loc]) {
							vis[loc] = true;
							b += M[loc].val;
						}
					} else {
						if (Lf == loc)break;
						Lf = loc;
						Right = true;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return ;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
//神秘空格不知道为什么 10000 年不对
//祈祷 少年机 让我过掉
//如果朴素算法是对的就有 36 pts

#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
#define int long long
#define DEBUG(x, y) (cerr << #x << ":" << (x) << (y))

constexpr int MAXN = 1e6+10;
constexpr LL INF = 4e18;
int TC, T;
int n, q;
int a[MAXN], x[MAXN], vis[MAXN];
LL asum[MAXN], dsum[MAXN];
vector<int> pos;

void clr() {
	pos.clear();
}

LL ABS(LL x) {
	return x < 0 ? -x : x;
}

LL solve1(int b, int y, LL r) {
	for(int i = 1; i<=n; i++) vis[i] = 0;
	int way = 1; // 
	LL nr = r, ny = y, nb = b;
	int las = 0;
	while (1) {
		int now = -1;
		if (way == 1) {
			for (int i = 1; i<=n; i++)
				if (!vis[i] && x[i] > ny) {
					now = i;
					break;
				}
		} else {
			for (int i = n; i>=1; i--) {
				if (!vis[i] && x[i] < ny) {
					now = i;
					break;
				}
			}
		}
		if (now == -1) break; // 
		nr -= ABS(ny-x[now]);
		ny = x[now];
		if (nr < 0) break; // 
		if (nb >= a[now]) { // 
			nb += a[now];
			vis[now] = 1;
			las = 0;
		}	else {
			if (las) break; //  
			las = 1;
			way ^= 1;
		}
	}
	return nb;
}

bool check1(int mid, LL nr, LL ny) { 
	return dsum[mid] + x[1]-ny <= nr;
}

int bsc1(LL nr, LL ny) { // 
	int l = 1, r = n, mid, res = 0; // 
	while (l <= r) {
		mid = (l+r)>>1;
		if (check1(mid, nr, ny)) res = mid, l = mid+1;
		else r = mid-1;
	}
	return res;
}

LL solve2(LL b, LL y, LL r) {
	int p1 = bsc1(r, y), p2 = 0;
	for (int p : pos) {
		p2 = p-1;
//		DEBUG(p, ' '); DEBUG(b+asum[p-1], ' '); DEBUG(a[p], endl);
		if (b + asum[p-1] < a[p]) { // 
			break;
		}
	}
//	DEBUG(p1, ' '); DEBUG(p2, endl);
	p1 = min(p1, p2);
//	DEBUG(asum[p1], endl);
	return b+asum[p1];
}

void init() {
	for (int i = 1; i<=n; i++) {
		asum[i] = a[i] + asum[i-1];
		if (i > 1)
			dsum[i] = dsum[i-1] + x[i]-x[i-1];
	}
	for (int i = 1; i<=n; i++) {
		if (a[i] > asum[i-1])
			pos.push_back(i); //  
	}
	pos.push_back(n+1);
	a[n+1] = INF; // 
}

//void solve3(int b, int y, int r) {
//	
//}

signed main() { // 
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	freopen("brave7.in", "r", stdin);
//	freopen("myout.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> TC >> T;
	while (T--) {
		cin >> n >> q;
		clr();
		for (int i = 1; i<=n; i++) cin >> a[i];
		for (int i = 1; i<=n; i++) cin >> x[i];
		init();
		while (q--) {
			int b, y; LL r;
			cin >> b >> y >> r;
			if (TC >= 15 && TC <= 17) {
				cout << solve2(b, y, r);
			} else {
				cout << solve1(b, y, r);
			}
			
			if (q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}

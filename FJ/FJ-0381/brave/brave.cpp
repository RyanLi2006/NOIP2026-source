#include <iostream>
#include <algorithm>
#include <cmath>
#include <bitset>
#define int long long
using namespace std;
constexpr int N = 500005;

int c, T, n, q, b, y, r;
int x[N], a[N], pre[N];
bitset<N> book, vis;

inline void mov(int &u, int f){
	int fr, ed;
	fr = x[u];
	u += f;
	while (u > 0 && u <= n && book[u]) u += f;
	ed = x[u];
	r -= abs(fr - ed);
}

void solve1(){
	book.reset();
	vis.reset();
	int u = lower_bound(x + 1, x + n + 1, y) - x, f = 1;
	r -= abs(x[u] - y);
	while(1){
		vis[u] = 1;
		if (r < 0 || u < 1 || u > n) break;
		if (b >= a[u]){
			b += a[u];
			book[u] = 1;
			mov(u, f);
			if (r < 0 || u < 1 || u > n) break;
		}
		else {
			f = -f;
			mov(u, f);
			if (r < 0 || u < 1 || u > n || vis[u]) break;
		}
	}
	cout << b << " ";
}

bool check(int u){
	if((pre[u - 1] << 1) + b >= pre[u] && x[u] - y <= r) return 1;
	return 0;
}

void solve2(){
	int nl = 0, nr = n + 1;
	while (nl + 1 < nr){
		int mid = (nl + nr) >> 1;
		if(check(mid)) nl = mid;
		else nr = mid;
	}
	cout << b + pre[nl] << " ";
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
			if(c >= 15 && c <= 17) pre[i] = pre[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++){
			cin >> x[i];
		}
		while (q--){
			cin >> b >> y >> r;
			if (c <= 9) solve1();
			else if(c >= 15 && c <= 17) solve2();
		}
		cout << "\n";
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using i128 = __int128;

using PII = pair<int, int>;
using PLL = pair<ll, ll>;

template <typename T> void chkmax(T& a, T b) { a = max(a, b); }
template <typename T> void chkmin(T& a, T b) { a = min(a, b); }

constexpr ll inf = (1ll << 62);
constexpr int N = 5e5 + 10;

int n, q, a[N], x[N], lg[N];
ll pres[N], sufs[N], prest[20][N], sufst[20][N];

ll premaxn(int l, int r) {
	int k = __lg(r - l + 1);
	return max(prest[k][l], prest[k][r - (1 << k) + 1]); 
}

ll sufmaxn(int l, int r) {
	int k = __lg(r - l + 1);
	return max(sufst[k][l], sufst[k][r - (1 << k) + 1]);
}

inline ll read() {
	char c = getchar();
	ll x = 0, s = 1;
	while (c < '0' || c > '9') {
		if (c == '-') s = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = (x << 3) + (x << 1) + c - '0';
		c = getchar();
	}
	return x * s;
}

void solve() {
	n = read(); q = read();
	for (int i = 1; i <= n; i++) {
		a[i] = read();
	}
	for (int i = 1; i <= n; i++) {
		x[i] = read();
	}
	
	for (int i = 1; i <= n; i++) {
		pres[i] = pres[i - 1] + a[i];
	}
	for (int i = n; i >= 1; i--) {
		sufs[i] = sufs[i + 1] + a[i];
	}
	
	for (int i = 1; i <= n; i++) {
		prest[0][i] = a[i] - pres[i - 1];
		sufst[0][i] = a[i] - sufs[i + 1];
	}
	for (int i = 1; i < 20; i++) {
		for (int j = 1; j + (1 << i) - 1 <= n; j++) {
			prest[i][j] = max(prest[i - 1][j], prest[i - 1][j + (1 << i - 1)]);
			sufst[i][j] = max(sufst[i - 1][j], sufst[i - 1][j + (1 << i - 1)]);
		}
	}
	
	while (q--) {
		ll b, t;
		int y;
		b = read(); y = read(); t = read();
		//当前答案；当前位置；剩余时间 
		int l = 1, r = n;
		while (l < r) {
			int mid = l + r >> 1;
			if (x[mid] > y) r = mid;
			else l = mid + 1;
		}
		if (x[l] < y) {
			printf("%lld", b);
			if (!q) printf("\n");
			else printf(" ");
			continue;
		}
		
		int lb = l - 1, rb = l, cnt = 0;	//当前左右边界 
//		cerr << lb << " " << rb << "\n";
		while (true) {
			if (rb > n) {
				printf("%lld", b);
				if (!q) printf("\n");
				else printf(" ");
				break;
			}
			l = rb, r = n;
			while (l < r) {
				int mid = l + r + 1 >> 1;
				if (x[mid] - y > t || premaxn(rb, mid) > b - pres[rb - 1]) r = mid - 1; 
				else l = mid;
			}
			ll pm = premaxn(rb, l);
			if(x[l] - y > t || (pm > b - pres[rb - 1] && cnt > 1)) {
				printf("%lld", b);
				if (!q) printf("\n");
				else printf(" ");
				break;
			}
			if (pm > b - pres[rb - 1]) l--;
			t -= x[l + 1] - y;
			y = x[l + 1];
			b += pres[l] - pres[rb - 1];
			rb = l + 1;
			if (l + 1 > n) {
				printf("%lld", b);
				if (!q) printf("\n");
				else printf(" ");
				break;
			}
			cnt++;

			if (lb < 1) {
				printf("%lld", b);
				if (!q) printf("\n");
				else printf(" ");
				break;
			}
			l = 1, r = lb;
			while (l < r) {
				int mid = l + r >> 1;
				if (y - x[mid] > t || sufmaxn(mid, lb) > b - sufs[lb + 1]) l = mid + 1;
				else r = mid;
			}
			if (y - x[l] > t || sufmaxn(l, lb) > b - sufs[lb + 1]) {
				printf("%lld", b);
				if (!q) printf("\n");
				else printf(" ");
				break;
			}
			t -= y - x[l - 1];
			y = x[l - 1];
			b += sufs[l] - sufs[lb + 1];
			lb = l - 1;
			if (l - 1 < 1) {
				printf("%lld", b);
				if (!q) printf("\n");
				else printf(" ");
				break;
			}
		}
	}
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

*/

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    // ios::sync_with_stdio(false);
    // cin.tie(nullptr);
    
    int c, t = 1;
	c = read(); t = read();
    while (t--) {
        solve();
    }
    
    return 0;
}

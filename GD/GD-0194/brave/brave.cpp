#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second
#define mem(a, b) memset(a, b, sizeof(a))
#define pb push_back
#define all(v) v.begin(), v.end()
using namespace std;

const int N = 5e5 + 5;
const int mod = 998244353;
const int inf = 4e18;

int xrf, T, n, q;
int a[N], p[N], s[N], str[N][20], stl[N][20], mylg[N];

int queryr(int l, int r){
	int len = mylg[r - l + 1];
	return max(str[l][len], str[r - (1 << len) + 1][len]);
}

int queryl(int l, int r){
	int len = mylg[r - l + 1];
	return max(stl[r][len], stl[l + (1 << len) - 1][len]);
}

int get_nxt(int b, int y, int st, int rst){
	int l = y, r = n, res = y - 1;
	while (l <= r){
		int mid = l + r >> 1;
		if (queryr(y, mid) <= b - s[st] && p[mid] - p[y] <= rst) l = mid + 1, res = mid;
		else r = mid - 1;
	} 
	return res + 1;
}

int get_pre(int b, int y, int st, int rst){
	int l = 1, r = y, res = y + 1;
	while (l <= r){
		int mid = l + r >> 1;
		if (queryl(mid, y) <= b + s[st] && p[y] - p[mid] <= rst) r = mid - 1, res = mid;
		else l = mid + 1;
	}
	return res - 1;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> xrf >> T;
	for (int i = 0; i < N; i++) mylg[i] = log2(i);
	while (T--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			for (int j = 0; j < 20; j++) stl[i][j] = str[i][j] = -inf;
			s[i] = 0;
		}
		for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i], str[i][0] = a[i] - s[i - 1], stl[i][0] = a[i] + s[i];
		for (int i = 1; i <= n; i++) cin >> p[i];
		for (int j = 1; j < 20; j++){
			for (int i = 1; i + (1 << j) - 1 <= n; i++) str[i][j] = max(str[i][j - 1], str[i + (1 << j - 1)][j - 1]);
			for (int i = (1 << j); i <= n; i++) stl[i][j] = max(stl[i][j - 1], stl[i - (1 << j - 1)][j - 1]);
		}
		while (q--){
			int b, y, r; cin >> b >> y >> r;
			int pre = lower_bound(p + 1, p + n + 1, y) - p - 1, nxt = upper_bound(p + 1, p + n + 1, y) - p;
			if (nxt == n + 1 || r < p[nxt] - y) {cout << b << " "; continue;}
			r -= p[nxt] - y;
			int flx = 0, ans = b;
			while (1){
				int lstnxt = nxt, lstpre = pre;
				nxt = get_nxt(b, nxt, pre, r);
				if (nxt == n + 1) break;
				r -= p[nxt] - p[lstnxt];
				if (flx == 1 && nxt == lstnxt || pre == 0 || r < p[nxt] - p[pre]) break;
				r -= p[nxt] - p[pre];
				pre = get_pre(b, pre, nxt - 1, r);
				if (pre == 0) break; 
				r -= p[lstpre] - p[pre];
				if (r < p[nxt] - p[pre]) break;
				r -= p[nxt] - p[pre], flx = 1;
			}
			cout << b + s[nxt - 1] - s[pre] << " ";
		}
		cout << "\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

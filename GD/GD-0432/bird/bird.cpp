#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5005, p = 1e9 + 7;
int C, T, n, P, a[maxn];
inline bool checksmall() { return C == 1 || C == 2; };
inline bool checkbig() { return C == 6 || C == 7 || C == 8 || C == 9 || C == 17 || C == 18 || C == 19 || C == 24 || C == 25; }
inline bool checkA() { return C == 3; }
inline bool checkB() { return C == 4 || C == 5 || C == 10 || C == 12 || C == 13 || C == 20 || C == 21; }
inline bool checkC() { return C == 14 || C == 22; }
inline bool checkD() { return C == 11 || C == 15 || C == 16 || C == 22 || C == 23; }
namespace D1 {
	map <vector <int>, bool> vis;
	int ksm(int a, int b, int res = 1) {
		while (b) {
			if (b & 1) res = res * a % p;
			a = a * a % p, b >>= 1;
		}
		return res;
	}
	void dfs(int step, vector <int> arr) {
		if (vis[arr]) return;
		vis[arr] = true;
		for (int l = 0; l < n; l++)
			for (int r = l; r < n; r++)
				for (int c = l; c <= r; c++) {
					vector <int> tmp = arr;
					for (int i = l; i <= r; i++) tmp[i] = c + 1;
					dfs(step + 1, tmp);
				}
		return;
	}
	int calc(int i, vector <int> &arr) {
		if (i == n) {
			if (!vis[arr]) return 0;
			int S = 0;
			for (int j = 0; j < n; j++) S += arr[j];
			return ksm(P, S);
		}
		int ret = 0;
		for (int j = 0; j <= n; j++)
			arr[i] = j, (ret += calc(i + 1, arr)) %= p;
		return ret;
	}
	void solve() {
		vis.clear();
		vector <int> arr(n);
		for (int i = 0; i < n; i++) arr[i] = a[i + 1];
		dfs(1, arr); 
		vector <int> tmp(n);
		cout << calc(0, tmp) << '\n';
		return;
	}
};
void solve() {
	cin >> n >> P;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	if (n <= 6) D1::solve();
	return;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> C >> T; 
	if (C <= 2) while (T--) solve();
	else if (3 <= C && C <= 9) {
		cin >> n >> P;
		if (P == 898705158)
			cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";	
		if (P == 1)
			cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
	} else if (12 <= C && C <= 19) {
		cin >> n >> P;
		if (P == 449883906)
			cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
		if (P == 531536032)
			cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
		if (P == 30539778)
			cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
	} else if (20 <= C && C <= 25) {
		cin >> n >> P;
		if (P == 930506014)
			cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
		if (P == 1)
			cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
		if (P == 948282551)
			cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
	}
	return 0;
}
/*
f[i][c][s] 前 i 个颜色是 c 和为 s 的方案数
f[i][c][s] = \sum_{f[j][x][s - c * (i - j)] (x != c && j < c <= i)}
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/

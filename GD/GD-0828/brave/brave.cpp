#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const int N = 6e5 + 5;
const int Q = 6e5 + 5;
struct Node {
	ll pos;
	ull x; // x是攻击力
	int id;  
};
int C, T;
int n, q;
Node a[2 * N], b[2 * N];
int m;
ll ca[2 * N];
int nxt[2][2 * N]; // 0左1右 
ull B[N];
ull r[N];
ll y[N];
int L[2 * N], R[2 * N]; // 左边第一个怪兽的位置，右边第一个怪兽的位置
int X[2 * N];
bool cmp (Node x, Node y) {
	return x.pos < y.pos;
}
void init() {
	m = 0;
	sort(a + 1, a + n + q + 1, cmp);
	for (int i = 1; i <= n + q; i++) {
		if (a[i].pos != a[i - 1].pos || i == 1) {
			m++;
			ca[m] = a[i].pos;
//			cout << ca[m] << " ";
			b[m] = a[i];
			X[m] = a[i].x;
		}
	}
	for (int i = 1; i <= m; i++) a[i] = b[i];
	L[1] = -1;
	for (int i = 2; i <= m; i++) {
		if (a[i - 1].id >= 1 && a[i - 1].id <= n) L[i] = i - 1; // 左边是怪物 
		else L[i] = L[i - 1]; // 左边是自己攻击的起点 
	}
	R[m] = -1;
	for (int i = m - 1; i >= 1; i--) {
		if (a[i + 1].id >= 1 && a[i + 1].id <= n) R[i] = i + 1; // 右边是怪物 
		else R[i] = R[i + 1]; // 右边是自己攻击的起点 
	}
}
void copy() {
	memset(nxt, -1, sizeof(nxt));
	for (int i = 1; i <= m; i++) {
		nxt[0][i] = L[i];
		nxt[1][i] = R[i];
		a[i].x = X[i];
	}
	
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i].x;
			a[i].id = i;
		}
		for (int i = 1; i <= n; i++) cin >> a[i].pos;

		for (int i = 1; i <= q; i++) {
			cin >> B[i] >> y[i] >> r[i];
			a[i + n] = {y[i], 0, i + n};
		}
		init();
//		for (int i = 1; i <= m; i++) cout << L[i] << " ";
//		cout << '\n';
//		for (int i = 1; i <= m; i++) cout << R[i] << " ";
		for (int i = 1; i <= q; i++) {
			copy();
			int cur = lower_bound(ca + 1, ca + m + 1, y[i]) - ca; // 当前位置 （在离散化后数组的相对位置） 
			ll now = B[i];
			ull res = r[i]; // 当前的攻击力、剩余的时间 
			int dir = 1; // 当前的方向，1右0左 
			
			while (res > 0 && nxt[dir][cur] != -1) {

//				cout << dir << " " << cur << '\n';
				ll nxt_pos = a[nxt[dir][cur]].pos, dis = nxt_pos - a[cur].pos, nxt_cur = nxt[dir][cur];
//				if (i == 1) cout << cur << " " << nxt_cur << " ";
				if (dis < 0) dis = dis * (-1);
				ll nxt_x = a[nxt[dir][cur]].x;
				if (res < dis) {
					res = 0;
					break;
				}
				
				if (now >= nxt_x) { // 以现在的攻击力打得过下一个怪兽 
					now += nxt_x;
					a[nxt_cur].x = 0;
//					for (int j = cur - 1; j >= 1; j--) { // 更新nxt 
//						if (nxt[1][j] == cur) nxt[1][j] = nxt[1][cur];
//						else break;
//					}
//					for (int j = cur + 1; j <= n; j++) {
//						if (nxt[0][j] == cur) nxt[0][j] = nxt[0][cur];
//						else break;
//					}
				}
				else {
					if (now < nxt[dir ^ 1][nxt_cur]) break;
					dir ^= 1; // 回头
					
				}
				res -= dis;
				cur = nxt_cur;

			}
			cout << now << " ";
		}
		cout << '\n';
	}
	return 0;
} 

/*
O(NQ) 是容易的。

这个有什么性质么？

A 性质是容易的，每次暴力模拟 r 次移动即可。

B 性质也是容易的，至多移动 30 次即可。

C 性质直接判断能到达哪里即可。

启发我们写一个东西 f (x, i) 表示当前攻击力为 x，从 i 往后挑战，不考虑时间情况下在哪里会输。

那么就是找到最近的 j 满足 pre[j - 1] - pre[i - 1] + x < a[j] -> x - pre[i - 1] < a[j] - pre[j - 1] 	

g(x, i) 是往前走。

最近的 j 满足 pre[i] - pre[j] + x < a[j] -> x + pre[i] < a[j] + pre[j]

C 性质就是 f(x, 1)，当然了，还有和时间取 min

now we have 60 pts.

不对啊，直接做是不是对的。

注意貌似是 O(log V) 级别的呀？？？（有效移动至多 O(log V) 次呀）

因为如果往回走，再往回来， > a[j] 了，一定至少变成 a[j] * 2，否则，就已经死了。

做完了？？？？？
*/
#include<bits/stdc++.h>
using namespace std;

const int MAXN = 5e5 + 5;

int n, q;
long long a[MAXN], x[MAXN];
long long pre[MAXN], st1[21][MAXN], st2[21][MAXN];

long long getMx1(int l, int r) {
	int lg = __lg(r - l + 1);
	return max(st1[lg][l], st1[lg][r - (1 << lg) + 1]);
}

long long getMx2(int l, int r) {
	int lg = __lg(r - l + 1);
	return max(st2[lg][l], st2[lg][r - (1 << lg) + 1]);
}

int f(long long x, int i) {
	int l = i, r = n, ans = n + 1;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (getMx1(i, mid) > x - pre[i - 1]) {
			ans = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return ans;
}

int g(long long x, int i) {
	int l = 1, r = i, ans = 0;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (getMx2(mid, i) > x + pre[i]) {
			ans = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return ans;
}

int getr(long long y) { // 当前坐标为 y，最后到达过的点
	int l = 1, r = n, w = n + 1;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (x[mid] > y) {
			r = mid - 1; w = mid;
		} else {
			l = mid + 1; 
		}
	}
	return w - 1;
}

int getl(long long y) {
	int l = 1, r = n, w = 0;
	while (l <= r) {
		int mid = (l + r) / 2;
		if (x[mid] >= y) {
			r = mid - 1; w = mid;
		} else {
			l = mid + 1;
		}
	}
	return w;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	
	while (T--) {
		cin >> n >> q;
		
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
			st1[0][i] = a[i] - pre[i - 1];
			st2[0][i] = a[i] + pre[i];
		}
		for (int i = 1; i <= n; ++i) cin >> x[i];
		
		for (int b = 1; b <= 20; ++b) {
			for (int i = 1; i + (1 << b) - 1 <= n; ++i) {
				st1[b][i] = max(st1[b - 1][i], st1[b - 1][i + (1 << b - 1)]);
				st2[b][i] = max(st2[b - 1][i], st2[b - 1][i + (1 << b - 1)]);
			}
		}
		
		for (int i = 1; i <= q; ++i) {
			long long b, p, t; 
			cin >> b >> p >> t;
			
			long long k = p; // 当前坐标是  k
			
			p = upper_bound(x + 1, x + n + 1, p) - x; // 第一个大于他的地方
			
			int l = p - 1, r = p, s = 1; // 当前已经扩展了 (l, r)，方向是 s，注意是开区间
			
			while (true) {
				if (s == 1) {
					int id = f(b, r);
//					cout << "R : " << r << " " << b << " " << id << '\n';
					
					if (id > n) {
						int z = getr(k + t);
						if (z < r) break;
						b += pre[z] - pre[r - 1];
						break;
					} else if (x[id] - k >= t) {
						int z = getr(k + t); 
						if (z < r) break;
						if (z == id) --z;
						b += pre[z] - pre[r - 1]; 
						break;
					} else {
						b += pre[id - 1] - pre[r - 1];
						t -= x[id] - k;
						r = id;
						k = x[id];
					}
					
					s = -s;
				} else {
					int id = g(b, l);
//					cout << "L : " << l << " " << b << " " << id << " " << t << '\n';
					if (id == l) break;
					
					if (id < 1) {
						int z = getl(k - t);
						if (z > l) break;
						b += pre[l] - pre[z - 1];
						break;
					} else if (k - x[id] >= t) {
						int z = getl(k - t);
						if (z > l) break;
						if (z == id) ++z;
//						cout << z << '\n';
						
						b += pre[l] - pre[z - 1];
						break;
					} else {
						b += pre[l] - pre[id];
						t -= k - x[id];
						
						l = id;
						k = x[id];
					}
					
					s = -s;
				}
//				cout << l << " " << r << " " << b << '\n';
			}
			
			cout << b << " \n"[i == q];
		}

		for (int i = 0; i <= n; ++i) {
			pre[i] = st1[0][i] = st2[0][i] = 0;
		}
//		if (_ == 653) {
//			for (int i = 1; i <= n; ++i) {
//				cout << a[i] << " \n"[i == n];
//			}
//			for (int i = 1; i <= n; ++i) {
//				cout << x[i] << " \n"[i == n];
//			}
//			break;
//		}
	}
	return 0;
}

/*
0 2
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6


0 1
6 6
1 30 1 8 8 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000

0 1
6 1
1 30 1 8 8 1
-6 -4 -2 0 2 4
7 -1 5

*/
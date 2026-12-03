#include <bits/stdc++.h>
#define int long long
#define ff first
#define ss second
using namespace std;
const int N = 500010;
int c, t, n, q, x[N], a[N], p[N], ans[N];
struct qry{int b, y, r, id;
	bool operator < (const qry &z) const{
return b < z.b;}}qr[N];
pair<int, int> getlr(int y){
	int st = 1, ed = n, ll = 0;
	while (st <= ed){
		int mid = st + ed >> 1;
		if (x[mid] < y)st = (ll = mid) + 1;
		else ed = mid - 1;
	}int rr = n + 1;st = 1, ed = n;
	while (st <= ed){
		int mid = st + ed >> 1;
		if (x[mid] > y)ed = (rr = mid) - 1;
		else st = mid + 1;
	}return {ll, rr};
}signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0),
	cin.tie(0), cin >> c >> t;
	while (t -- && cin >> n >> q){
		int mx = 0;
		for (int i = 1; i <= n; i ++)
			cin >> a[i], p[i] = p[i - 1] + a[i], mx = max(mx, a[i]);
		for (int i = 1; i <= n; i ++)cin >> x[i];
		a[n + 1] = 0, x[n + 1] = 1e18, x[0] = -1e18;
		if (c > 0 && (c < 13)){//A、B：暴力走
			int b, y, r;
			while (q -- && cin >> b >> y >> r){
				pair<int, int> u = getlr(y);
				int dr = 1;while (r > 0){
					if (dr){
//						cout << x[u.ss] - y << '\n';
						r -= x[u.ss] - y, y = x[u.ss];
						if (r < 0)break;
						if (u.ss <= n){
							if (a[u.ss] <= b)b += a[u.ss ++];
							else dr = 0;
						}else break;
					}else{
//						cout << y - x[u.ff] << '\n';
						r -= y - x[u.ff], y = x[u.ff];
						if (r < 0)break;
						if (u.ff >= 1){
							if (a[u.ff] <= b)b += a[u.ff --];
							else dr = 1;
						}else break;
					}if (a[u.ff] > b && a[u.ss] > b)break;
					if ((u.ss > n && u.ff < 1) || !r)break;
					if (b >= mx){
						if (dr){
							int st = u.ss, ed = n, fr = u.ss - 1;
							while (st <= ed){
								int mid = st + ed >> 1;
								if (x[mid] - y <= r)
									st = (fr = mid) + 1;
								else ed = mid - 1;
							}b += p[fr] - p[u.ss - 1];
						}else{int st = 1, ed = u.ff, fl = u.ff + 1;
							while (st <= ed){
								int mid = st + ed >> 1;
								if (y - x[mid] <= r)
									ed = (fl = mid) - 1;
								else st = mid + 1;
							}b += p[u.ff] - p[fl - 1];
						}break;
					}
//					cout << u.ff << " " << u.ss << " " << dr << " " << y << '\n';
				}cout << b;if (q)cout << " ";
			}
		}else if ((c > 14 && c < 18)){//C：离线对 b 排序
			for (int i = 1; i <= q; i ++)
				cin >> qr[i].b >> qr[i].y >> qr[i].r, qr[i].id = i;
			sort(qr + 1, qr + q + 1);
			int ra = 1, b = 0;
			for (int i = 1; i <= q; i ++){
				b += qr[i].b - qr[i - 1].b;
				while (ra <= n && b >= a[ra])b += a[ra ++];
				int st = 1, ed = ra - 1, fr = -1;
				while (st <= ed){
					int mid = st + ed >> 1;
					if (x[mid] - qr[i].y <= qr[i].r)
						st = (fr = mid) + 1;
					else ed = mid - 1;
				}if (fr < 0)ans[qr[i].id] = qr[i].b;
				else ans[qr[i].id] = qr[i].b + p[fr];
			}for (int i = 1; i < q; i ++)
				cout << ans[i] << " ";cout << ans[q];
		}
		cout << '\n';
	}return 0;
}
/*
考察这个勇者的运动过程
他会先往前走不断击杀魔物
即每次他的攻击力为 b + p[i] - p[l]
而转向则意味着 b + p[i] - p[l] < p[i + 1]
这个好像不具有单调性啊啊啊
这启示我们离线询问统一双指针做
观察他的运动轨迹，一定是在两边来回走动
所以实际上这并不好做，看特殊性质
A：r <= 1000，可以暴力做
B：a[i] <= 30，那么勇者的攻击力
只要到达 30 就可以横扫，且每次攻击
都至少会加攻击力除非在一个圈里面反复跳
可以维护左右跳的位置做直接做
C：y < x[1]，只需要找出勇者什么时候
打不过眼前的妖怪然后掉头往后跑 
这个对于 b 是具有单调性的吧
也即我们按 b 排序暴力跳即可 
D：不好做，弃了
n、q <= 2000，O(nq) 能创过去吧 
*/

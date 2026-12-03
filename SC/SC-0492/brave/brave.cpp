#include <bits/stdc++.h>
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define req(i, r, l) for(int i = r; i >= l; i--)
#define ll long long
#define mid ((l + r) >> 1)
#define ull unsigned long long
using namespace std;
const int N = 5e5 + 8;
int c, t; 
int n, q;
ll a[N], x[N];
ll need[N]; // 开始时至少需要多少的能力才能打败 i
ll s[N];
void solve() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i]; 
	rep(i, 1, n) cin >> x[i];
	a[0] = a[n + 1] = 1e18;
	x[0] = -1e18, x[n + 1] = 1e18;
	if(15 <= c && c <= 17) { // 特殊性质 c
		need[1] = a[1];
		s[1] = a[1];
		rep(i, 2, n) {
			need[i] = max(need[i - 1], a[i] - s[i - 1]);
			s[i] = s[i - 1] + a[i];
		}
		while(q--) {
			ll b, p, lim;
			cin >> b >> p >> lim;
			int pos = upper_bound(need + 1, need + n + 1, b) - need - 1; 
			pos = min(pos, upper_bound(x + 1, x + n + 1, p + lim) - x - 1); 
			if(need[n] <= b && p + lim >= x[n]) pos = n;
			cout << b + s[pos];
			if(q) cout << " ";
		}
		cout << "\n";
	} 
	else { // nq 暴力
		while(q--) {
			ll b, p, lim;
			cin >> b >> p >> lim;
			if(p > x[n]) { 
				cout << b;
				if(q > 0) cout << " ";
				continue; 
			}
			int l, r, d = 1; // 已经扩展的区间，现在走的方向
			bool flag = 0;
			if(p < x[1] && b < a[1]) { 
				cout << b;
				if(q > 0) cout << " ";
				continue; 
			}
			l = r = lower_bound(x + 1, x + n + 1, p) - x;
			if(x[l] - p > lim) { 
				cout << b;
				if(q > 0) cout << " ";
				continue; 
			}
			lim -= x[l] - p;
			if(a[l] > b) {
				l--, r--;
				lim -= x[l + 1] - x[l];
				if(a[l] > b || lim < 0) { 
					cout << b;
					if(q > 0) cout << " ";
					continue; 
				}
				d = -1;
				b += a[l];
			}
			else d = 1, b += a[l];
			while(!(1 == l && d == -1) && !(r == n && d == 1)) { 
//				cout << l << " " << r << " " << lim << "\n";
				if(d == -1) { // 向左走
					if(lim < x[l] - x[l - 1]) break;
					lim -= x[l] - x[l - 1];
					if(a[l - 1] > b) { // 打不过
						if(flag || lim < x[r] - x[l - 1]) break;
						flag = 1;
						lim -= x[r] - x[l - 1];
						d = 1;
					}
					else { // 打赢了
						flag = 0;
						b += a[l - 1];
						l--;
					}
				}
				else {
					if(lim < x[r + 1] - x[r]) break;
					lim -= x[r + 1] - x[r];
					if(a[r + 1] > b) {
						if(flag || lim < x[r + 1] - x[l]) break;
						flag = 1;
						lim -= x[r + 1] - x[l];
						d = -1;
					}
					else {
						flag = 0;
						b += a[r + 1];
						r++;
					}
				}
			}
			cout << b;
			if(q > 0) cout << " ";
		}
		cout << "\n";
	}
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
input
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

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

9:40 36 pts

9:57 52 pts

看了一下，难度大概黄蓝紫/蓝黑

如果这题是个青我就是【数据删除】

果然菜是原罪

来口胡一下，不是分块就是倍增

让我赢一回行不行，我已经太久没赢了，无论是 whk 还是 OI
*/
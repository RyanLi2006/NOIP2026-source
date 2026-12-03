#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int rd() {
	int f = 1, x = 0; char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (int)(c - '0');
		c = getchar();
	} return f * x;
}
int calc1(int b, int y, int r, int n, const vector <int> a, const vector <int> x) {
	int _l = lower_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin() - 1;
	int _r = _l + 1;// 左右到达的位置 
//	cerr << "_l : " << _l << " _r : " << _r << "\n";
	int f = 1;// 方向 
	while(!(a[_l] > b && a[_r] > b) && (_l > 0 || f == 1) && (_r <= n || f == -1)) {
		if(f == 1 && x[_r] - y > r) break;
		else if(f == 1) {
			if(a[_r] <= b) b += a[_r], _r++, r -= x[_r] - y, y = x[_r]/*, cout << "as you see, _r++, and now it is " << _r << "\n"*/;	
			else f = -f, r -= x[_r] - y, y = x[_r];
		} else if(f == -1 && y - x[_l] > r) break;
		else if(f == -1) {
			if(a[_l] <= b) b += a[_l], _l--, r -= y - x[_l], y = x[_l]/*, cout << "as you see, _l--, and now it is " << _l << "\n"*/;	
			else f = -f, r -= y - x[_l], y = x[_l];
		}
	} return b;
}
void solve1() {
	int n = rd(), q = rd(); vector <int> a(n + 10), x(n + 10);
	for(int i = 1;i <= n;i++) a[i] = rd();
	for(int i = 1;i <= n;i++) x[i] = rd();
	for(int i = 1;i <= q;i++) {
		int b = rd(), y = rd(), r = rd();
		cout << calc1(b, y, r, n, a, x) << " ";
	} cout << "\n";
	return;
}
int calc2(int b, int y, int r, int n, const vector <int> a, const vector <int> x) {
	vector <int> sum(n + 10);
	for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
	int _l = lower_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin() - 1;
	int _r =_l + 1;// 左右到达的位置 
//	cerr << "_l : " << _l << " _r : " << _r << "\n";
	int f = 1;// 方向 
	int cnt = 0;
	while(!(a[_l] > b && a[_r] > b) && (_l > 0 || f == 1) && (_r <= n || f == -1)) {
//		cout << ++cnt << "\n";
//		++cnt;
		if(b >= 30) {
			if(f == 1)  {
				int mx = upper_bound(x.begin() + 1, x.begin() + n + 1, y + r) - x.begin() - 1;
				b += sum[mx] - sum[_r - 1];
			} else {
				int mn = lower_bound(x.begin() + 1, x.begin() + n + 1, y - r) - x.begin() - 1;
				b += sum[_l] - sum[mn];
			}	
			break;
		} 
		if(f == 1 && x[_r] - y > r) break;
		else if(f == 1) {
			if(a[_r] <= b) b += a[_r], _r++, r -= x[_r] - y, y = x[_r]/*, cout << "as you see, _r++, and now it is " << _r << "\n"*/;	
			else f = -f, r -= x[_r] - y, y = x[_r];
		} else if(f == -1 && y - x[_l] > r) break;
		else if(f == -1) {
			if(a[_l] <= b) b += a[_l], _l--, r -= y - x[_l], y = x[_l]/*, cout << "as you see, _l--, and now it is " << _l << "\n"*/;	
			else f = -f, r -= y - x[_l], y = x[_l];
		}
	}
//	cout << cnt << "\n"; 
	return b;
}
void solve2() {
	int n = rd(), q = rd(); vector <int> a(n + 10), x(n + 10);
	for(int i = 1;i <= n;i++) a[i] = rd();
	for(int i = 1;i <= n;i++) x[i] = rd();
	for(int i = 1;i <= q;i++) {
		int b = rd(), y = rd(), r = rd();
//		calc2(b, y, r, n, a, x);
		cout << calc2(b, y, r, n, a, x) << " ";
	} cout << "\n";
	return;
}
void solve3() {
	int n = rd(), q = rd(); vector <int> a(n + 10), x(n + 10), sum(n + 10);
	for(int i = 1;i <= n;i++) a[i] = rd(), sum[i] = sum[i - 1] + a[i];
	for(int i = 1;i <= n;i++) x[i] = rd();
	vector <int> res(n + 10), tm(n + 10); x[0] = x[1];
	for(int i = 1;i <= n;i++) {
		tm[i] = tm[i - 1] + (x[i] - x[i - 1]);
		res[i] = max(res[i - 1], a[i] - sum[i - 1]);
	}
	for(int i = 1;i <= q;i++) {
		int b = rd(), y = rd(), r = rd(); r -= (x[1] - y);
		int tim = upper_bound(tm.begin() + 1, tm.begin() + n + 1, r) - tm.begin() - 1;
		int cur = upper_bound(res.begin() + 1, res.begin() + n + 1, b) - res.begin() - 1;
		cout << b + sum[min(tim, cur)] << " ";
//		cout << calc2(b, y, r, n, a, x , sum) << " ";
	} cout << "\n";
}
signed main() {
	ios::sync_with_stdio(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = rd(), t = rd();
	if(1 <= c && c <= 9) while(t--) solve1();
	if(10 <= c && c <= 12) while(t--) solve2(); 
	if(15 <= c && c <= 17) while(t--) solve3(); 
	return 0;
}
/*
10 2
5 2
1 1 1 1 1
1 2 3 4 5
30 0 2
30 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
30 0 10
30 8 100
100 2 1
30 5 1000000000000000


15 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/


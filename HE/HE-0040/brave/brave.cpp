#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<random>
#include<ctime>
#define ll long long
using namespace std;
constexpr int N = 5e5+4;
ll a[N], x[N];
ll sc[N], qz[N];
ll n, q;
int C, T;
ll b, y, r;
void init () {
	for (int i = 1; i <= n; ++i) qz[i] = sc[i] = a[i] = x[i] = 0;
}
void solve () {
	int lft, rit, fac = 1;
	int bh = lower_bound (x+1, x+1+n, y) - x;
//	cerr << bh << '\n';
	lft = bh-1, rit = bh;
	while (r >= 0) {
		if ((rit > n && fac == 1) || (lft < 1 && fac == 0)) break;
		if (a[rit] > b && a[lft] > b) break;
		if (fac == 1) {
			r -= (x[rit] - y), y = x[rit];
			if (r < 0) break;
			if (b >= a[rit]) {
				b += a[rit], rit++;
			} else {
				fac = 0;
			}
		} else {
			r -= (y - x[lft]), y = x[lft];
			if (r < 0) break;
			if (b >= a[lft]) {
				b += a[lft], lft--;
			} else {
				fac = 1;
			}
		}
	}
	cout << b << " ";
}
void solveC1 () {
	sc[1] = a[1], qz[1] = a[1];
	for (int i = 2; i <= n; ++i) {
		if (a[i] > sc[i-1] + qz[i-1]) {
			sc[i] = a[i];
		} else {
			sc[i] = sc[i-1];
		}
		qz[i] = a[i] + qz[i-1];
	}
	return ;
}
void solveC2 () {
	ll bh = upper_bound (sc+1, sc+1+n, b) - sc;
	bh = min (bh-1, upper_bound (x+1, x+1+n, y+r) - x - 1);
	b += qz[bh];
	cout << b << " ";
}
int main () {
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios_base::sync_with_stdio (0);
	cin.tie (0);
	cin >> C >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
		}
		if (C >= 15 && C <= 17) 
			solveC1 ();
		for (int i = 1; i <= q; ++i) {
			cin >> b >> y >> r;
			if (C >= 15 && C <= 17) 
				solveC2 ();
			else 
				solve ();
		}
		cout << '\n';
		init ();
	}
	return 0;
}
//咋是数据结构题，我不会数据结构啊
//会了O(nq)，别的不会了 
//会了C的O(n+qlogn)，别的真的不会了
//感觉自己要打一堆大众分遗憾离场 
//为啥这C炸了啊
//不会吧 
//C炸了 

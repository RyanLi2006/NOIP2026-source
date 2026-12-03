#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
struct node {
	int x, a;
	bool operator < (const node& other) {
		return this->x < other.x;
	}
} m[N]; //1-based
int c, t, n, q;
int b, y, rt;
int work() {
	cin >> b >> y >> rt;
	int l = 0, r = 0;
	if(y <= m[1].x) {
		l = 0;
	} else if(m[n].x <= y) {
		l = n;
	} else l = lower_bound(m + 1, m + n + 1, y,
		[](const node m, int pos) {
		return m.x <= pos;
	}
	                      ) - m - 1;
	r = l + 1;

	assert(0 <= l && l <= n);
	assert(r - l == 1);
//	assert(m[l].x <= y && m[r].x <= y);
//	cerr << l << ' '
//	     << y << ' '
//	     << r << "  test begin\n";
	int dir = 1, delta;
	while(rt >= 0) {
		if(m[l].a > b && m[r].a > b)break;
		if(dir == 1) {
			if(r == n + 1)break;//out

			delta = m[r].x - y;
			if(rt < delta)break;//time out

			rt -= delta;
			y = m[r].x;

//			cerr << r << ' ';
			if(m[r].a > b)dir = 0-dir;
			else {
				b += m[r].a;
//				cerr << "\n\n\t\t r  " << m[r].a << "\n\n";
				r += 1;
			}
			continue;
		}
		if(dir == -1) {
			if(l == 0)break;//out

			delta = y - m[l].x;
			if(rt < delta)break;//time out
			rt -= delta;
			y = m[l].x;

//			cerr << l << ' ';
			if(m[l].a > b)dir = 0-dir;
			else {
				b += m[l].a;
//				cerr << "\n\n\t\t l  "
//				     << "m[" << l << "].a = "
//				     << m[l].a << "\n\n";
				l -= 1;
			}
			continue;
		}
	}
//	cerr << '\n';
	cout << b << ' ';
	return 0;
}
int start() {
	cin >> n >> q;
	for(int i = 1; i <= n; ++i) {
		cin >> m[i].a;
	}
	for(int i = 1; i <= n; ++i) {
		cin >> m[i].x;
	}
	sort(m + 1, m + n + 1);


//	for(int i = 0; i <= n+1; ++i) {
//		cerr << m[i].x << '\t';
//	}
//	cerr << "x\n";
//	for(int i = 0; i <= n+1; ++i) {
//		cerr << m[i].a << '\t';
//	}
//	cerr << "a\n";
//	for(int i = 0; i <= n+1; ++i) {
//		cerr << i << '\t';
//	}
//	cerr << '\n';


	while(q--) {
		work();
	}
	cout << '\n';
	return 0;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	freopen("brave.err", "w", stderr);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--) {
		start();
	}
	return 0;
}
/*
0 1
9 2
1 1 1 1 1 1 1 1 1
1 2 3 4 5 6 7 8 9
1 3 2
1 1 9
*/

#include <bits/stdc++.h>
#define KII pair<int, int>
#define Xf first
#define Ys second
#define ll long long
#define ull unsigned long long
#define pq priority_queue
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
const int N = 5e5 + 5;
int a[N], x[N];
map<int, int> p;
void solvea() {  // for D
	int n, q;
	cin >> n >> q;
	rep (i, 1, n) {
		cin >> a[i];
	}
	rep (i, 1, n) {
		cin >> x[i];
		p[x[i]] = a[i];
	}
	
	// od` amacky 
	
	rep (i, 1, q) {
		set<int> s;
		rep (j, 1, n) {
			s.insert(x[j]);
		}
		int b, y, r;
		cin >> b >> y >> r;
		bool flag = true;
		while (s.size() != 0) {
			if (flag) {  // +
				if (s.lower_bound(y) == s.end()) {
					break;
				}
				int pos = *s.lower_bound(y);
				if (pos - y > r) {
					break;
				}
				r -= (pos - y);
				y = pos;
				if (p[pos] <= b) {
					b += p[pos];
					s.erase(pos);
				}
				else {
					flag = false;
				}
			}
			else {  // -
				if (s.lower_bound(y) == s.begin()) {
					break;
				}
				int pos = *(--s.lower_bound(y));
				if (y - pos > r) {
					break;
				}
				r -= (y - pos);
				y = pos;
				if (p[pos] <= b) {
					b += p[pos];
					s.erase(pos);
				}
				else {
					flag = true;
				}
			}
		}
		cout << b << " ";
	}
		cout << endl;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solvea();
	}
	return 0;
} 

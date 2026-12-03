#include <bits/stdc++.h>
#define KII pair<int, int>
#define Xf first
#define Ys second
#define ll long long
#define ull unsigned long long
#define pq priority_queue
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
const ll INF = 1e18;
void solve() {
	ll a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	ll minn = INF;
	for (int i = 0; i <= 5e5; i++) {
		ll t = (a + i) / __gcd(a + i, b + i) * (b + i);
		if (t < minn) {
			minn = t;
		}
	}
	ll k = b % a;
//	if (k * b < (2 * a)) {
//		k++;
//	}
//	if (2 * a <= b) {
		ll i = k;
		ll t = (a + i) / __gcd(a + i, b + i) * (b + i);
		if (t < minn) {
			minn = t;
		}
//	}
	cout << minn << endl;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
} 

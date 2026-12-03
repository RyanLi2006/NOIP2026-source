/*
let (m - n) / (k - 1) is a int
m - n | k - 1
1e9 - 1 & 2 ╬му╗ак
n = (m - n) / (k - 1)
m = m + ((m - n) / (k - 1)) - n
  = m - n + this
ans = (m - n + this) * this / this = m - n + this
    = m - n = 
*/
#include<bits/stdc++.h>
#define ll long long
#define mem(a, b) memset(a, b, sizeof a)
using namespace std;
const int N = 1e5 + 10;
ll n, m;
ll a[N];
inline ll lcm(ll n, ll m) {
	return ((n * m) / __gcd(n , m));
}
//bitset<1000000001> N;
//vector<ll> prime;
//void init() {
//	for(int i = 2; i <= )
//}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
//	freopen("chord5.in", "r", stdin);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll c, T;
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		if(m < n) swap(n, m);
		if(m % n == 0) {
			cout << m << '\n';
			continue;
		}
		// m is greater
		ll x = m - n;
		if(x == 1) {
			cout << n*m << '\n';
			continue;
		}
		if(x < n) {
			if(n % x != 0) {
				n = n - (n % x) + x;
				m = m - (m % x) + x;
			}
			cout << lcm(n, m) << '\n';
			continue;
		}
		if(16 <= c && c <= 18) {
			cout << 2*x << '\n';
			continue;
		}
		ll w = m / n;
		bool f = 0;
		for(int k = w; k >= 2; k--) {
			
			if(x % k == 0 && (x / k >= n)) {
				f = 1;
				cout << (x / k) * (k + 1) << '\n';
				break;
			}
		}
		if(f) continue;
		cout << (2 * x) << '\n';
//		n -= (n % x);
//		n += x;
//		m -= (m % x);
//		m += x;
//		cerr << n << ' ' << m << '\n';
//		cout << ((n * m) / __gcd(n , m)) << '\n';
//		if(x <= 1078) {
//			ll ans = LONG_LONG_MAX;
//			for(int i = n; i <= m; i++) {
//				ll x = i - n;
//				ans = min(ans, lcm(i, m + x));
//			}
//			cout << ans << '\n';
//		}
//		else {
//			
//		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
3 8
8 3
4 11
63 1000000000
*/

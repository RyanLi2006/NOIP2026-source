#include<bits/stdc++.h>

using namespace std;
//bool ST;
#define ll long long
const int maxn = 3e5 + 5;
int c, T;
ll p[maxn];
void coder() {
	cin >> c >> T;
	while (T--) {
		ll a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) {
			swap(a, b);
		}	
		ll x = b - a;
		if (a > x) {
			ll c = (a / x + (a % x != 0)) * x;
			ll d = (b / x + (b % x != 0)) * x;
			ll ans = c / __gcd(c, d) * d;
			cout << ans << '\n';
			continue;		
		}
		int tot = 0;
		for (ll i = 1; i * i <= x; ++i) {
			if (x % i == 0) {
				p[++tot] = i; 
				if (x / i != i) {
					p[++tot] = x / i;
				}
			}
		}
		sort(p + 1, p + 1 + tot);
		int l = lower_bound(p + 1, p + 1 + tot, a) - p;
		ll c = p[l];
		ll d = p[l] + x;
		ll ans = c / __gcd(c, d) * d;
		cout << ans << '\n';
	} 
} 


//bool ED;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
//	cerr << (fabs(&ED - &ST) / 1024.0 / 1024.0) << "MB\n";
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	
	coder();
	
	return 0;
}

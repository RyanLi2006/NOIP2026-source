#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define rd(i, a) for(int i = 0; i < a; i++)
#define rp(i, a) for(int i = 1; i <= a; i++)
#define rep(i, a, b) for(int i = a; i <= b; i++)
#define per(i, a, b) for(int i = b; i >= a; i--)
#define vt vector
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
int c, t, a, b, ans;
void solve(int cnt) {
	int aa = a + cnt - a % cnt;
	int bb = b + cnt - b % cnt;
	ans = min(ans, aa / __gcd(aa, bb) * bb);
	return ;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		if(a < b) swap(a, b);
		if(a - b == 1) {
			cout << a * b << endl;
			continue;
		}
		if(a == b) {
			cout << a << endl;
			continue;
		}
		if(a % b == 0) {
			cout << a << endl;
			continue;
		}
		if(a <= 1000) {
			int now = a / __gcd(a, b) * b;
			for(int i = 1; i + a < now; i++) {
				now = min((a + i) / __gcd(a + i, b + i) * (b + i), now); 
			}
			cout << now << endl;
			continue;
		}
		int cnt = a - b;
		ans = a / __gcd(a, b) * b;
		rep(i, 1, sqrt(cnt)) {
			if(cnt % i == 0) {
				int j = cnt / i;
				solve(i);
				solve(j);
			}
		}
		cout << ans << endl;
	}
	return 0;
}
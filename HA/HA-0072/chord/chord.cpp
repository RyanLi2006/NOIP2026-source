#include <bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i ++)
#define qep(i, a, b) for(int i = (a); i >= (b); i --)
#define fi first
#define se second
#define pb push_back
#define all(v) v.begin(),v.end()
#define ull unsigned long long
#define ll long long
#define int long long
using namespace std;

const int N = 100000;
const int INF = 1e18;
int a, b;
vector <int> v;

void solution() {
	cin >> a >> b;
	if(a == b) {
		cout << a << '\n';
		return;
	}
	int A = a, B = b;
	if(a < b) swap(a, b);
	a -= b; 
	for(int i = 1; i * i <= a; i ++) {
		if(a % i == 0) {
			if(i * i == a) v.pb(i);
			else v.pb(i), v.pb(a / i);
		}
	}
	int res = INF;
	for(int &i : v) {
		int p = ((-b) % i + i) % i;
		res = min(res, (A + p) * (B + p) / __gcd(a, b + p));
	}
	cout << res << '\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int cs, tt; cin >> cs >> tt;
	while(tt --) solution();
	return 0;
}

#include <bits/stdc++.h>
#define int long long
#define pii pair<int, int>
#define fir first
#define sec second
#define mem(a, b) memset(a, b, sizeof(a))
#define pb push_back
#define all(v) v.begin(), v.end()
using namespace std;

const int N = 2e5 + 5;
const int mod = 998244353;
const int inf = 4e18;

int xrf, T, a, b; 

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> xrf >> T;
	while (T--){
		cin >> a >> b;
		if (a > b) swap(a, b);
		int d = b - a, ans = a / __gcd(a, b) * b;
		for (int i = 1; i <= sqrt(d); i++){
			if (d % i != 0) continue;
			int x = (a + i - 1) / i * i - a;
			ans = min(ans, (a + x) / i * (b + x));
			int j = d / i; x = (a + j - 1) / j * j - a;
			ans = min(ans, (a + x) / j * (b + x)); 
		}
		cout << ans << "\n";
	}
	return 0;
}


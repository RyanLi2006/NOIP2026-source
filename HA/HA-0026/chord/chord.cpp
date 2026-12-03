#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 1e5 + 5;
const ll inf = 0x3f3f3f3f3f3f3f3f;

int a, b;

ll solve(int i){
	int t = ((b + i - 1) / i) * i;
	int x = t - b;
	ll res = (ll)(a + x) * (b + x) / __gcd(a + x, b + x);
	return res;
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	int C, T; cin >> C >> T;
	while (T--){
		cin >> a >> b;
		if (a < b) swap(a, b);
		
		if (a == b){
			cout << a << '\n';
			continue;
		}
		
		ll ans = inf;
		for (int i = 1; i <= sqrtl(a - b); i++){
			if ((a - b) % i == 0) 
				ans = min(ans, min(solve(i), solve((a - b) / i)));
		}
		cout << ans << '\n';
	}

	return 0;	
}

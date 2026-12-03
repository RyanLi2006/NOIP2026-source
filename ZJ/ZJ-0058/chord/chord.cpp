#include <bits/stdc++.h>
#define int long long
using namespace std;

#define FOR(x, y, z) for(int (x) = (y); (x) <= (z); (x)++)
#define ROF(x, y, z) for(int (x) = (y); (x) >= (z); (x)--)
#define mp make_pair
#define pb push_back

int a, b;

void solve(){
	cin >> a >> b;
	int now = abs(a - b);
	if(now == 0) cout << a << "\n";
	else{
		int c = min(a, b), ans = 1e18;
		for(int i = 1; i * i <= now; i++) if(now % i == 0){
			int x = (i - c % i) % i;
			ans = min(ans, (a + x) * (b + x) / i);
			x = (now / i - c % (now / i)) % (now / i);
			ans = min(ans, (a + x) * (b + x) / (now / i));
		}
		cout << ans << "\n";
	}
	return ;
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
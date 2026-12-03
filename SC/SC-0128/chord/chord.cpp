#include <bits/stdc++.h>
#define E(i, l, r) for(int i = l; i <= r; ++ i)
#define D(i, r, l) for(int i = r; i >= l; -- i)
#define int long long
using namespace std;

const int inf = 1E18;
int cc, tt;

namespace wangcy192 {
	int a, b, ans;
	vector <int> fact;
	inline void work() {
		ans = inf, fact.clear();
		cin >> a >> b;
		if(a > b) swap(a, b);
		int d = abs(a - b);
		if(d == 0) {
			cout << a << "\n";
			return;
		}
		
		for(int i = 1; i * i <= d; ++ i) if(d % i == 0) {
			fact.emplace_back(i);
			if((d / i) != i) fact.emplace_back(d / i);
		}
		
		for(int k: fact) {
			int x = (((a + k - 1) / k) * k - a);
			ans = min(ans, (a + x) * (b + x) / k);
		}
		
		cout << ans << "\n";
		return;
	}
}

signed main() {
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	
	cin >> cc >> tt;
	while(tt --) wangcy192::work();
	return 0;
}
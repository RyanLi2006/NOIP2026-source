#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e6 + 5, mod = 1e9 + 7;

int c, t, n, p, a[N];
int cnt[N];

set <vector <int> > F;

void dfs (vector <int> v) {
	if (F.count(v)) return;
	F.insert(v);
	for (int l = 1; l <= n; ++ l )
	    for (int r = l; r <= n; ++ r ) 
	        for (int x = l; x <= r; ++ x ) {
	        	vector <int> nxt = v;
	        	for (int j = l; j <= r; ++ j ) nxt[j - 1] = x;
	        	dfs(nxt);
			}
	    
	return;
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	cin >> c >> t;
	while (t -- ) {
		cin >> n >> p;
		bool is = true;
		for (int i = 1; i <= n; ++ i ) cin >> a[i], is &= a[i] == i;
//		if (is) {
//			int sum = 0, now = p;
//			for (int i = 1; i <= n; ++ i ) {
//				(sum += now) %= mod;
//				now = now * p % mod;
//			}
//			int res = 1;
//			for (int i = 1; i <= n; ++ i ) res = res * sum % mod;
//			cout << res << '\n';
//			continue;
//		}
		for (int i = 0; i <= n * n; ++ i ) cnt[i] = 0;
		vector <int> v;
		for (int i = 1; i <= n; ++ i ) v.push_back(a[i]);
		F.clear();
		dfs(v);
		for (auto v : F) {
			int sum = 0;
			for (int i : v) sum += i;//, cout << i << ' ';cout << '\n';
			++ cnt[sum];
		}
		int now = 1, res = 0;
		for (int i = 0; i <= n * n; ++ i ) {
		//	cout << cnt[i] << ' ';
			(res += cnt[i] * now) %= mod;
			now = now * p % mod;
		}//cout << '\n';
		cout << res << '\n';
	}
	
	return 0;
}

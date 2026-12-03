#include <bits/stdc++.h>
#define File(x) (freopen(x".in", "r", stdin), freopen(x".out", "w", stdout))
#define N 2000006
#define ll long long
#define MOD (1000'000'007ll)
using namespace std;

int n, p, a[N];

ll fastPow(ll x, ll y) {
	ll ans = 1, mul = x;
	while(y) {
		if(y&1) ans = ans * mul % MOD;
		y>>=1, mul = mul * mul % MOD;
	} return ans;
}

namespace bf {
	set<vector<int> > vis;
	void work(vector<int> vec) {
		if(vis.count(vec)) return;
		vis.insert(vec);
		for(int i=1 ; i<=n ; i++) {
			for(int l=1 ; l<=i ; l++) for(int r=i ; r<=n ; r++) {
				auto tmp = vec;
				for(int t=l ; t<=r ; t++) tmp[t] = i;
				work(tmp);
			}
		}
	}
	void atri() {
		vis.clear();
		vector<int> vec(n+1);
		for(int i=1 ; i<=n ; i++) vec[i] = a[i];
		work(vec);
		ll ans = 0;
		for(auto tmp : vis) {
			int sum = 0;
			for(int i=1 ; i<=n ; i++) sum += tmp[i];
			ans += fastPow(p, sum), ans %= MOD;
		} printf("%lld\n", ans);
	}
}

int main() {
	File("bird"), ios::sync_with_stdio(0), cin.tie(0);
	int TC, T; cin >> TC >> T;
	while(T--) {
		cin >> n >> p;
		for(int i=1 ; i<=n ; i++) cin >> a[i];
		bf::atri();
	}
	return 0;
}
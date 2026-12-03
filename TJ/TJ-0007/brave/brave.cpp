#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 7;
ll CCC, T, n, q, a[N], x[N];
ll suma[N];
//ll suma[N];
ll solve(ll b, int y, ll rt){
	int R = lower_bound(x + 1, x + n + 1, y) - x;
	int L = R - 1;
	rt -= x[R] - y;
	if (rt < 0) return b;
//	int l, r;
//	cout << "LR" << L << " " << R << "\n";
	while (b >= a[R] || b >= a[L]){
		while (R <= n && rt >= 0){
			if (b < a[R]) break;
			b += a[R];
			rt -= x[R + 1] - x[R];
			R++;
		}
		rt -= x[R] - x[L];
		if (R > n || rt < 0) return b;
		
		while (1 <= L && rt >= 0){
			if (b < a[L]) break;
			b += a[L];
			rt -= x[L] - x[L - 1];
			L--;
		}
		rt -= x[R] - x[L];
		if (1 > L || rt < 0) return b;
	}
	return b;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> CCC >> T;
	if (15 <= CCC && CCC <= 17){
		while (T--){
			cin >> n >> q;
			for (int i = 1; i <= n; i++){
				cin >> a[i];
				suma[i] = suma[i - 1] + a[i];
			}
			for (int i = 1; i <= n; i++) cin >> x[i];
			vector <pair<ll, ll> > val;
			ll bv = a[1], r = 1, tmp = a[1];
			val.push_back({0, 1});
			while (1){
				while (r <= n){
					if (bv < a[r]) break;
					bv += a[r];
					r++;
				}
				val.push_back({tmp, r});
				if (r >= n + 1) break;
				tmp += a[r] - bv;
				bv = a[r];
			}
			ll b, y, R;
			while (q--){
				cin >> b >> y >> R;
				ll t = lower_bound(val.begin(), val.end(), make_pair((ll)b, 0ll)) - val.begin();
				ll res = val[t].second - 1;
				if (x[res] - y > R) {
					res = upper_bound(x + 1, x + n + 1, R - y) - x - 1;
				}
				cout << suma[res] + b << " ";
			}
		}
		return 0;
	}
	while (T--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) cin >> x[i];
		ll b, y, R;
		for (int i = 1; i <= q; i++){
			cin >> b >> y >> R;
			cout << solve(b, y, R) << " ";
		}
		cout << "\n";
	}
	return 0;
}


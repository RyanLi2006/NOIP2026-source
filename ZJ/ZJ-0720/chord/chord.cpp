#include <bits/stdc++.h>
#define LL long long
using namespace std;

const int N = 1e5 + 10;
int cid, T, a, b, c[N], tot;
LL ans;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T--) {
		cin >> a >> b;
		if(a < b) swap(a, b);
		ans = 1e18;
		tot = 0;
		if(a == b) {
			cout << a << "\n";
			continue;
		}
		for(int i = 1;1ll * i * i <= a - b;++ i){
			if((a - b) % i == 0) {
				c[++tot] = i;
				c[++tot] = (a - b) / i;
			}
		}
		for(int i = 1;i <= tot;++ i){
			int g = c[i], na = a, nb = b;
			if(a % g) na += (g - a % g);
			if(b % g) nb += (g - b % g);
			ans = min(ans, 1ll * na / g * nb);
		}
		cout << ans << "\n";
	}
	return 0;
}
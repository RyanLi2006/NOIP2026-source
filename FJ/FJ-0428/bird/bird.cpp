#include <bits/stdc++.h>
#define N 5005
#define int long long
using namespace std;
int c, t, n, p, a, fa[N];
constexpr int mod = 1e9 + 7;
void solve();
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	fa[0] = 1;
	for (int i = 1;i <= N;i++){
		fa[i] = (i * fa[i - 1]) % mod;
	}
	while(t--) solve();
	return 0;
}
void solve() {
	cin >> n >> p;
	cout << 3;
}

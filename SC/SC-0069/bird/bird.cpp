#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

template<class T> inline void ckmin(T& x, T y) { if(x > y) x = y; }
template<class T> inline void ckmax(T& x, T y) { if(x < y) x = y; }
/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/
static constexpr int N = 5005, mod = 1e9 + 7;
int c, T;
int n, p;
int a[N];
/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/

int ksm(int x, int y) {
	int ans = 1;
	while(y) {
		if(y & 1) ans = 1ll * ans * x % mod;
		x = 1ll * x * x % mod, y >>= 1;
	}
	return ans;
}

int b[N];
bool same(int l, int r) { 
	for(int i = l; i <= r; i++) if(b[i] != a[i]) return false;
	return true;
}

int check() {
	
	int l = 1;
	for(int i = 2; i <= n; i++) {
		if(b[i] != b[i - 1]) {
			if((b[i - 1] < l || b[i - 1] >= i) && !same(l, i - 1)) return false;
			l = i;
		}
	}
	
	
	if(b[n] < l && !same(l, n)) return false;
	
	int sum = 0;
	for(int i = 1; i <= n; i++) sum += b[i];
	
	return ksm(p, sum);
}


int ans = 0;
void dfs(int x) {
	if(x == n + 1) {
		ans = (ans + check()) % mod;
		return ;
	}
	for(int i = 0; i <= n; i++) b[x] = i, dfs(x + 1);
}

void solve() {
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	ans = 0, dfs(1);
	cout << ans << '\n';
}

/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/
signed main() {
#ifdef LOCAL
	freopen("samples/input.txt", "r", stdin);
	// freopen("samples/problem.in", "r", stdin);
	freopen("samples/output.txt", "w", stdout);
#endif
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	cin >> c >> T;
	while(T --> 0) solve();
	return 0;
}
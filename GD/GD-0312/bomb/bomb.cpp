#include <bits/stdc++.h>
#define int long long
#define pair<int, int> pii
#define fi first
#define se second
using namespace std;

const int MAXN = 5005;
int n, p, a[MAXN];

void solve(){
	cin >> n >> p;
	for(int i = 1; i <= n; ++i) cin >> a[i];
}

signed main(){
//	freopen("1.in", "r", stdin), freopen("1.out", "w", stdout)
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	int c, T; cin >> c >> T;
	while(T--) solve();
	
	return 0;
} 

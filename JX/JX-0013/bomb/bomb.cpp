#include <bits/stdc++.h>
#define int long long
#define PII pair <int, int>
#define N 500231
using namespace std;
const int INF = 2e18;
const int mod = 998244353;

int C;

void solve(){
	int n, q; cin >> n >> q;
	int mx = -INF;
	for(int i = 1; i <= n; i++){
		int a, b; cin >> a >> b;
		mx = max(mx, min(a, b));
	}
	for(int i = 1; i < n; i++){
		int a, b; cin >> a >> b;
	}
	while(q--){
		int w, r; cin >> w >> r;
		cout << mx << ' ';
	}
	cout << '\n';
}

signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T = 1;
	cin >> C;
	cin >> T;
	while(T--)
		solve();
	return 0;
}

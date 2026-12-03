#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1000000007;
int c, T, n, q, a[N], b[N];
long long ans;
void solve(){
	cin >> n >> q;
	for (int i = 1; i <= n; ++i){
		cin >> a[i] >> b[i];
	}
	for (int i = 1; i < n; ++i){
		int u, v;
		cin >> u >> v;
	}
	sort(a + 1, a + n + 1, greater<int>());
	for (int i = 1; i <= q; ++i){
		int w, r;
		cin >> w >> r;
		if (w + 2 > n){
			cout << "0 ";
			continue;
		}
		cout << a[w + 2] << " ";
	}
	cout << "\n";
	return;
}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> T;
	while(T--){
		solve();
	} 
	return 0;
}

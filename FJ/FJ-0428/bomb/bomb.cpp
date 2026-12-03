#include <bits/stdc++.h>
#define N 400005
using namespace std;
int c, t, n ,q ,a[N], b[N];
void solve();
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0); 
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
void solve(){
	cin >> n >> q;
	int ans = 0x3f3f3f3f;
	for (int i = 1;i <= n;i++){
		cin >> a[i];
	}
	for (int i = 1;i <= n;i++){
		cin >> b[i];
		ans = min(ans, b[i]);
	}
	cout << ans <<endl;
}

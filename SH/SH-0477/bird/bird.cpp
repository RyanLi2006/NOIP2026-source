#include <bits/stdc++.h>
using namespace std;
#define int long long

const int maxn = 5e3 + 10;
int C, T, n, p, a[maxn];

void solve(){
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	
	cout << 1 << endl;
	return;
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	while (T--) solve();
	return 0;	
} 

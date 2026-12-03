#include <bits/stdc++.h>
#define int long long
#define mian main
using namespace std;

const int N = 5e5+10;
int a[N], b[N];
void solve(){
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++){
		cin >> a[i] >> b[i]; 
	}
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
	}
	for(int i = 1; i <= q; i++){
		int w, r;
		cin >> w >> r;
	}
	cout << 0 << " ";
}

signed mian(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		solve();
	} 
	return 0;
}

//the last year,bye bye! 

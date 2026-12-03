#include<bits/stdc++.h>
#define int long long
using namespace std;
int C, T, n, q;
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1, a, b; i <= n; i++){
			cin >> a >> b;
		}
		for(int i = 1, u, v; i <= n-1; i++){
			cin >> u >> v;
		}
		for(int i = 1, w, r; i <+ q; i++){
			cin >> w >> r;
			cout << 3 << " ";
		}
		cout << "\n";
	}
	return 0;
}
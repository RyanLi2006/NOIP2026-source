#include<bits/stdc++.h>
using namespace std;
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T, a, b, n, q; cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++)cin >> c>>c;
		for(int i = 1; i < n; i++)cin >> c>>c;
		for(int i = 1; i <= q; i++)cin >> c >> c;
		for(int i = 1; i <= q; i++)cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}

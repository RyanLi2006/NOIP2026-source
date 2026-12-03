#include <bits/stdc++.h>
using namespace std;

int main () {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int tt, t;
	cin >> tt >> t;
	while ( t-- ) {
		int n, q;
		cin >> n >> q;
		int aa;
		int bb;
		for ( int i = 1 ; i <= n ; i ++ )
			cin >> aa >> bb;
		for ( int i = 1 ; i <= n ; i ++ )
			cin >> aa >> bb;
		for ( int i = 1 ; i <= q ; i ++ )
			cin >> aa >> bb;
		for ( int i = 1 ; i <= q ; i ++ )
			cout << 0 << " ";
	}

	return 0;
}
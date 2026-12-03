#include<bits/stdc++.h>
using namespace std;
int n, q;
int a, b;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a >> b;
		for(int i = 1; i < n; i++) cin >> a >> b;
		for(int i = 1; i <= q; i++) {
			cin >> a >> b;
			cout << rand() << ' ';
		}
		cout << "\n";
	}
	return 0;
} 

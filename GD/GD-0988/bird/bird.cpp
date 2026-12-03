

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int M = 5e3 + 5;
const int MOD = 1e9 + 7;
int a[M];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		int n, p;
		cin >> n >> p;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cout << pow(p, pow(n, a[1])) % MOD << "\n";
	}
	
	return 0;
}


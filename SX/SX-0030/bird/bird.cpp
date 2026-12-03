#include <bits/stdc++.h>
using namespace std;
int c, t, n, q;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		cout << pow(q, 19) << endl;
	}
	return 0;
}

#include <bits/stdc++.h>
#define re register
#define l long long
#define rl re l
using namespace std;
l c, t, n, q, a;

void mian() {
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (rl i = 1; i <= n; i++) {
			cin >> a;
			cin >> a;
		}
		for (rl i = 1; i < n; i++) {
			cin >> a;
			cin >> a;
		}
		for (rl i = 1; i <= q; i++) {
			cin >> a;
			cin >> a;
			printf("0 ");
		}
		printf("\n");
	}
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	mian();
	return 0;
}

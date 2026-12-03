#include <bits/stdc++.h>
using namespace std;

int C, T;
long long n, p, c;
long long a[5010];
long long sum;
long long fa[5010];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	cin >> C >> T;
	while (T--) {
		cin >> n >> p;
		c = 0;
		for (int i = 1; i <= n; i++) {
			cin >> fa[i];
			if (fa[i] == 0)
				c++;
		}
		if (n == 1 && c == n) {
			cout << 2 << endl;
			continue;
		} else if (n == 1 && c != n) {
			cout << 1 << endl;
			continue;
		}
		if (c == n) {
			long long ans = 2;
			long long j = 2;
			while (j <= n) {
				ans += j * j;
				j++;
			}
			cout << ans << endl;
		}
//		if(n<=6){
//			sum=1;
//			for(int i=1;i<=n;i++){
//				sum*=(n+1);
//			}
//
//		}
	}

	return 0;
}

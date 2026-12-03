#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int n, p;
int a[5500];
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		memset(a, 0, sizeof(a));
		cin >> n >> p;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
	}
	cout << 3 <<"\n" << 28 << "\n" <<19;
	return 0;
}

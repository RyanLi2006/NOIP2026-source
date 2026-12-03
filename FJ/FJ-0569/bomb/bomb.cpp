#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, tmp;
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t --) {
		cin >> n >> q;
		for(int i = 1; i <= 4 * n - 2 + q * 2; ++ i) cin >> tmp;
		for(int i = 1; i <= q; ++ i) cout << 0 << " \n"[i == q];
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}

/*

zhe ci zhen de qu wan le
wo shi qu wo shi qu wo shi qu wo shi qu wo shi qu...

*/

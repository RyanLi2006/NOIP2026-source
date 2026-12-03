#include <bits/stdc++.h>
using namespace std;
const ll P = 1e9 + 7;
#define ll long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
void dfs(int x) {
	if(x == n + 1) {
		if(check()) {
			
		}
	}
	rep(i, 1, n) {
		b[x] = i;
		dfs(x + 1);
	}
}
ll solve() {
	cin >> n >> p;
	rep(i, 1, n) {
		cin >> a[i];
	}
	dfs(1);
}
int main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T --) {
		cout << solve() << "\n";
	}
	return 0;
}


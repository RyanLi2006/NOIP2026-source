#include <iostream>
#include <cmath>
#include <vector>
#define ll long long
using namespace std;
const ll mod = 1000000007;
ll C, T, n, m, ans, sum, si;
int a[20005], s[20005];
//int chec[20005][20005];
void dfs(ll x) {
	if(x > n) {
		/*bool ch = false, che = false;
		for(int i = 1; i <= si; i++) {
			for(int j = 1; j <= n; j++) {
				if(chec[i][j] != s[i]) {
					ch = true;
					break;
				}
			}
			if(!ch) {
				che = true;
			}
		}
		if(che) {
			return;
		}
		si++;
		for(int i = 1; i <= n; i++) {
			chec[si][i] = s[i];
		}*/
		sum = 0;
		for(int i = 1; i <= n; i++) {
			sum += s[i];
		}
		ans = (ans + int(pow(m, sum)) % mod) % mod;
		return;
	}
	int old[20005];
	for(int i = 1; i <= n; i++) {
		old[i] = s[i];
	}
	dfs(x + 1);
	for(int i = x; i <= n; i++) {
		s[i] = x;
		dfs(x + 1);
	}
	for(int i = x; i >= 0; i--) {
		s[i] = x;
		dfs(x + 1);
	}
	for(int i = 1; i <= n; i++) {
		s[i] = old[i];
	}
	return;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		m %= mod;
		if(n == 1) {
			if(a[1] == 1) {
				cout << m << endl;
			} else {
				cout << pow(m, a[1]) + m << endl;
			}
			continue;
		}
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}

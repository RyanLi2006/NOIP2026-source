#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 5;
const int MOD = 1e9 + 7;
int n, p;
int a[N];

unordered_map<string, bool> vis;

int pow(int x, int m) {
	int res = 1;
	int base = x;
	while(m) {
		if (m & 1) res = (res * base) % MOD;
		m = m >> 1;
		base = (base * base) % MOD;
	}
	return res;
}

int ans;
void dfs(string st, int sum) {
//	cerr << st << " " << sum << endl;
	if (vis[st] == 0) ans = (ans + pow(p, sum)) % MOD;
	else return;
	vis[st] = 1;
	
	string nxt;
	int nsum;
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			for (int k = i; k <= j; k++) {
				nxt = st;
				nsum = sum;
				for (int q = i; q <= j; q++) {
					nsum -= nxt[q] - '0';
					nsum += k;
					nxt[q] = '0' + k;
				}
				if (vis[nxt] == 0) {
					dfs(nxt, nsum);
				}
			}
		}
	}
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		vis.clear();
		cin >> n >> p;
		string str = "#";
		int sum = 0;
		ans = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum += a[i];
			str = str + (char)(a[i] + '0');
		}
		dfs(str, sum);
		cout << ans << endl;
	}
	
	return 0;
}

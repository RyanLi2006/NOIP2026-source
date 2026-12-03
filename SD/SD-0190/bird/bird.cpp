#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 100010;
const int Mod = 1e9 + 7;

LL n, p, ans;
vector<int> a;
map<vector<int>, int> mp;

LL q_pow(LL x, LL y) {
	LL s = 1;
	while(y) {
		if(y & 1) s = s * x % Mod;
		x = x * x % Mod;
		y >>= 1;
	}
	return s;
}

void get(vector<int> b) {
	int sum = 0;
	for(int i = 1; i <= n; ++ i)
		sum += b[i];
	ans = (ans + q_pow(p, sum)) % Mod;
}

void dfs(int x, vector<int> b) {
	if(x == n * 10 + 1) return ;
	if(!mp[b]) {
		get(b);
		mp[b] = 1;
	} else return ;
	for(int i = 1; i <= n; ++ i)
		for(int j = i; j <= n; ++ j)
			for(int k = i; k <= j; ++ k) {
				vector<int> c = b;
				for(int t = i; t <= j; ++ t)
					c[t] = k;
				dfs(x + 1, c);
			}
}

void solve() {
	cin >> n >> p;
	a.clear();
	a.push_back(0);
	mp.clear();
	for(int i = 1; i <= n; ++ i) {
		int x; cin >> x;
		a.push_back(x);
	} ans = 0;
	dfs(1, a);
	cout << ans << '\n';
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T --) solve();
	return 0;
}
/*
0 3
1 2
0
2 2 
1 2
3 1
2 1 0 

0 1
2 2
1 2
*/

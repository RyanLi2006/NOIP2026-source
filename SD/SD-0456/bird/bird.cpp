#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int maxn = 5e3 + 10;
const ll mod = 1e9 + 7;

set< vector<ll> > st;
vector< vector<ll> > chucun;
ll n, p, a[maxn];


void dfs(vector<ll>ve) {
	for (int l = 1; l <= n; l++) {
		for (int r = l;r <= n; r++) {
			for (int x = l; x <= r; x++) {
				vector<ll> tmp = ve;
				for (int idx = l; idx <= r; idx++) {
					tmp[idx - 1] = x;
				}
				if (!st.count(tmp)) {
					st.insert(tmp);	
					chucun.push_back(tmp);
					dfs(tmp);
				}
			}
		}
	}	
}

void solve() {
	memset(a, 0, sizeof a);
	chucun.clear();
	st.clear();	
	
	cin >> n >> p;
	vector<ll> ve;
	bool flagB = true;
	for (int i = 1; i <= n; i++){
		cin >> a[i];
		ve.push_back(a[i]);
		if (a[i] != 0) flagB = false;
	}
	st.insert(ve);
	chucun.push_back(ve);
	
	if (n <= 6) {
		ll ans = 0;
		dfs(ve);
		for (int i = 0; i < chucun.size(); i++) {
			ll S = 0;
			for (int j = 0; j < chucun[i].size(); j++) {
				S += chucun[i][j];
			}
			ll res = 1;
			for (int ttt = 1; ttt <= S; ttt++) res = (res * p) % mod;
			res %= mod;
			ans = (ans + res) % mod;
		}
		cout << ans << endl; 
	} else if (flagB) {
		
	}
}

int main() {
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	for (int i = 1; i <= t; i++) solve();
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 

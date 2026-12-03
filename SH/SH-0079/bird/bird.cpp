#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7;
const int MAXN = 5005;
set<string> st;
int a[MAXN], b[MAXN];
int n;
ll p;

ll mod(ll x){
	return ((x % MOD) + MOD) % MOD;
}

ll fast_pow(ll x, ll k){
	ll ans = 1;
	while (k){
		if (k & 1)
			ans = mod(ans * x);
		x = mod(x * x);
		k >>= 1; 
	}
	return ans;
}

void dfs(int pos){
	if (pos == n + 1){
		bool found = false;
		for (int i = 1; i <= n; ++i){
			if (b[i] == 0){
				for (int j = 1; j <= i - 1; ++j){
					if (b[j] == 0)
						continue;
					if (b[j] >= i)
						found = true;
				}
				for (int j = i + 1; j <= n; ++j){
					if (b[j] == 0)
						continue;
					if (b[j] <= i)
						found = true;
				}
				continue;
			}
			if (b[i] < i){
				for (int j = b[i]; j <= i - 1; ++j){
					if (b[j] >= i)
						found = true;
				}
			}
		}
		if (found)
			return;
		string s = "";
		for (int i = 1; i <= n; ++i){
			int num = b[i];
			if (b[i] == 0)
				num = a[i];
			s += to_string(num);
		}
		st.insert(s);
		return;
	}
	for (int i = 0; i <= n; ++i){
		b[pos] = i;
		dfs(pos + 1);
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--){
		cin >> n >> p;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		st.clear();
		dfs(1);
		ll ans = 0;
		for (string s : st){
			ll tot = 0;
			for (char c : s){
				int num = c - '0';
				tot += num;
			}
			ans = mod(ans + fast_pow(p, tot));
		}
		cout << ans << '\n';
	}
}

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> PII;

const int N = 5e3 + 5, mod = 1e9 + 7;
const int mod2 = 998244353;

int n, p;
int a[N], ans;
map<PII, int> mp;

int qm(int a, int b){
	int res = 1;
	while (b){
		if (b & 1) res = (ll)res * a % mod;
		a = (ll)a * a % mod, b >>= 1;
	}
	return res;
}

void dfs(){
	int h1 = 0, h2 = 0;
	for (int i = 1; i <= n; i++){
		h1 = (ll)h1 * 131 + a[i] + 1 % mod;
		h2 = (ll)h2 * 131 + a[i] + 1 % mod2;
	}
	
	if (mp.count({h1, h2})) return ;
	mp[{h1, h2}] = 1;
	
	int res = 0;
	for (int i = 1; i <= n; i++) res += a[i];
	ans = ((ll)ans + qm(p, res)) % mod;
	
	vector<int> tmp;
	for (int i = 1; i <= n; i++) tmp.push_back(a[i]);
	for (int i = 1; i <= n; i++){
		for (int l = i; l >= 1; l--){
			for (int r = i; r <= n; r++){
				for (int k = l; k <= r; k++) a[k] = i;
				dfs();
				for (int k = l; k <= r; k++) a[k] = tmp[k - 1];
			}
		}
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	int C, T; cin >> C >> T;
	while (T--){
		mp.clear();
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		
		ans = 0;
		dfs();
		ans = ((ll)ans + mod) % mod;
		cout << ans << '\n';
	}

	return 0;	
}


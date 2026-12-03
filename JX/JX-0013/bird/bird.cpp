#include <bits/stdc++.h>
#define int long long
#define PII pair <int, int>
#define N 500231
using namespace std;
const int INF = 2e18;
const int mod = 1e9 + 7;

int C;

int qpow(int a, int b){
	int ans = 1;
	while(b){
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}

unsigned int form(vector <int> &a, int n){
	unsigned int h = 6767676767;
	for(int i = 1; i <= n; i++){
		int x = a[i];
		h = h ^ ((h << 6) + x * 6);
		h = h ^ ((h >> 7) + x * 7);
		h = h ^ ((h >> 1) + x * 1);
		h = h ^ ((h << 3) + x * 3);
		h = h * 3208723098 + (x ^ 89739874790);
	}
	return h;
}

int n, p, ans;
unordered_map <unsigned int, bool> mp;

void dfs(vector <int> a){
	if(mp.count(form(a, n))) return ;
	mp[form(a, n)] = 1;
	int sum = 0;
	for(int i = 1; i <= n; i++) sum += a[i];
	ans = (ans + qpow(p, sum)) % mod;
	
	for(int l = 1; l <= n; l++)
		for(int r = l; r <= n; r++){
			for(int x = l; x <= r; x++){
				vector <int> b = a;
				for(int i = l; i <= r; i++)
					b[i] = x;
				dfs(b);
			}
		}
}

void solve(){
	ans = 0;
	mp.clear();
	
	cin >> n >> p;
	vector <int> a(n + 1);
	for(int i = 1; i <= n; i++) 
		cin >> a[i];
	dfs(a);
	cout << ans << '\n';
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T = 1;
	cin >> C;
	cin >> T;
	while(T--)
		solve();
	return 0;
}

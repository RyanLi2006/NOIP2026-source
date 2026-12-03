#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;

#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define mkp make_pair

const int N = 5000 + 5, mod = 1e9 + 7;

int subid;

ll n, P;
vector<int> a;

ll pw[N * N];

ll f[17][17][1 << 16];

void add(ll &x, ll y) {
	x += y;
	if (x >= mod)
		x -= mod;
}

int ppc[1 << 16];
int mx[1 << 16];

ll ans;
map<vector<int>, int> mp;
void srh(vector<int> a) {
	if (mp.find(a) != mp.end())
		return ;
	mp[a] = 1;
	int s = 0;
	for (int i = 1; i <= n; i++)
		s += a[i];
	ans += pw[s];
	if (ans >= mod)
		ans -= mod;
	
	for (int l = 1; l <= n; l++)
		for (int r = l; r <= n; r++) {
			vector<int> b = a;
			for (int i = l; i <= r; i++)
				b[i] = l;
			srh(b);
			for (int i = l; i <= r; i++)
				b[i] = r;
			srh(b);
		}
}

void slv() {
	cin >> n >> P;
	a.resize(n + 1);
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++)
		pw[i] = pw[i - 1] * P % mod;
	ppc[0] = 0;
	for (int i = 1; i < (1 << n); i++)
		ppc[i] = ppc[i >> 1] + (i & 1);
	if (n <= 6) {
		ans = 0;
		mp.clear();
		srh(a);
		cout << ans << '\n';
		return ;
	}
		
	for (int i = 0; i < (1 << n); i++) {
		mx[i] = 0;
		for (int j = 1; j <= n; j++)
			if ((i >> (j - 1)) & 1)
				mx[i] = max(mx[i], j);
	}
	
	memset(f, 0, sizeof f);
	f[0][0][0] = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j <= i; j++) { //最大的不动点 
			for (int S = 0; S < (1 << i); S++) {
				if (f[i][j][S] == 0)
					continue;
				//枚举一个子集落在i+1
				for (int T = S; ; T = (T - 1) & S)  {
					// i+1 R
					add(f[i + 1][j][S - T + (1 << i)], f[i][j][S] * pw[ppc[T] * (i + 1)] % mod);
					// i+1 L
					for (int k = i + 1; k > mx[S] && k > j; k--) {
						add(f[i + 1][j][S - T], f[i][j][S] * pw[ppc[T] * (i + 1)] % mod * pw[k] % mod);
					}
					if (T == 0)
						break;
				}
				if (S == 0 && (a[i + 1] > i + 1 || a[i + 1] <= j)) { // i+1不动点 
					add(f[i + 1][i + 1][S], f[i][j][S] * pw[a[i + 1]] % mod);
				}
			}
		}
	}
	
	ll sum = 0;
	for (int i = 0; i <= n; i++)
		add(sum, f[n][i][0]);
	cout << sum << '\n';
}

int main() {
//	freopen("1.in", "r", stdin);
//	freopen("bird2.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> subid;
	
	int T = 1;
	cin >> T;
	while (T--)
		slv();
	return 0;
}


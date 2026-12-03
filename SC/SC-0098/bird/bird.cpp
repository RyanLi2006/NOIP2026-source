#include <bits/stdc++.h>
#define ll long long
using namespace std;
template <typename T>
void read(T& x)
{
	x = 0; int f = 0, v = getchar();
	while(v != EOF && v != '-' && (v < '0' || v > '9')) v = getchar();
	if(v == '-') f = 1, v = getchar();
	while(v >= '0' && v <= '9') x = (x << 3) + (x << 1) + (v & 15), v = getchar();
	if(f) x = -x;
}
template <typename T>
void write(T x)
{
	if(x < 0) putchar('-'), x = -x;
	if(x < 10) putchar(x | 48);
	else write(x/10), putchar((x%10)|48);
}
const int maxn = 1e5;
const int mod = 1e9 + 7;

int cid, t, n, p, ans;
int a[maxn + 5];
map<vector<int>, bool> vis;
vector<int> vec;
int qpow(ll a, ll b)
{
	int c = 1;
	while(b)
	{
		if(b & 1) c = 1ll * c * a % mod;
		a = 1ll * a * a % mod;
		b /= 2;
	}
	return c;
}
int calc(vector<int> x)
{
	ll sum = 0;
	for(int i = 1; i <= n; ++i) sum += x[i];
	return qpow(p, sum);
} 
void dfs()
{
	for(int i = 1; i <= n; ++i)
		for(int j = i; j <= n; ++j)
			for(int k = j; k <= n; ++k)
			{
				vector<int> nvec = vec, yvec = vec;
				for(int l = i; l <= k; ++l) nvec[l] = j;
				if(!vis[nvec]) 
				{
					vis[nvec] = 1;
					ans = (ans + calc(nvec)) % mod;
					vec = nvec;
					dfs();
					vec = yvec;
				}
			}
} 
void solve()
{
	vis.clear(); vec.clear(); ans = 0;
	cin >> n >> p;
	for(int i = 1; i <= n; ++i)
		cin >> a[i];
	vec.push_back(0);
	for(int i = 1; i <= n; ++i)
		vec.push_back(a[i]);
	vis[vec] = 1, ans = calc(vec);
	dfs();
	cout << ans << endl;
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> cid >> t;
	while(t--) solve();
	return 0;
}
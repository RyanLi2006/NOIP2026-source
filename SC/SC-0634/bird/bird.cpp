#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5e3 + 5, mod = 1e9 + 7, base = 131, mod1 = 19491001, mod2 = 1e9 + 9;
const ll inf = 1e18;
ll n, p, ans;
map<pair<ll, ll>, bool> mp;
pair<ll, ll> hsh(vector<ll>a){
	ll res1 = 0, res2 = 0;
	for (auto i : a) res1 = (res1 * base % mod1 + i) % mod1;
	for (auto i : a) res2 = (res2 * base % mod2 + i) % mod2;
	return {res1, res2};
}
ll qpow(ll a, ll b){
	ll res = 1;
	while (b){
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void dfs1(ll u, ll sum, vector<ll> a){
	auto t = hsh(a);
	if (!mp[t]){
//		cout << "///";
//		for (int i = 1; i <= n; i++) cout << a[i] << ' ';
//		cout << '\n';
		ans = (ans + qpow(p, sum)) % mod;
		mp[t] = 1;
	}
	if (u == n + 1)
		return;
	for (int i = u; i >= 1; i--){
		sum += u - a[i];
		a[i] = u;
		vector<ll>b;
		for (int j = u; j <= n; j++) b.push_back(a[j]);
		for (int j = u; j <= n; j++){
			sum += u - a[j]; 
			ll t = a[j];
			a[j] = u;
			dfs1(u + 1, sum, a);
			a[j] = t;
		}
		for (int j = u; j <= n; j++)
			a[j] = b[j - u];
	}
}
void dfs2(ll u, ll sum, vector<ll> a){
	auto t = hsh(a);
	if (!mp[t]){
//		cout << "///";
//		for (int i = 1; i <= n; i++) cout << a[i] << ' ';
//		cout << '\n';
		ans = (ans + qpow(p, sum)) % mod;
		mp[t] = 1;
	}
	if (u == 0)
		return;
	for (int i = u; i >= 1; i--){
		sum += u - a[i];
		a[i] = u;
		vector<ll>b;
		for (int j = u; j <= n; j++) b.push_back(a[j]);
		for (int j = u; j <= n; j++){
			sum += u - a[j]; 
			ll t = a[j];
			a[j] = u;
			dfs2(u - 1, sum, a);
			a[j] = t;
		}
		for (int j = u; j <= n; j++)
			a[j] = b[j - u];
	}
}
void solve(){
	ans = 0;
	vector<ll> a;
	cin >> n >> p;
	ll sum = 0;
	a.push_back(0);
	for (int i = 1; i <= n; i++){
		ll x;
		cin >> x;
		a.push_back(x);
		sum += x;
	}
	dfs1(1, sum, a);
	dfs2(n, sum, a);
	cout << ans << '\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
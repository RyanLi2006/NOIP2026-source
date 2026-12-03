#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define pii pair<int, int>
#define pil pair<int, long long>
#define pli pair<long long, int>
#define pll pair<long long, long long>
#define debug(x) cerr << #x << ": " << (x) << "\n"
#define ll long long
#define ull unsigned long long
#define uint unsigned int
using namespace std;
ll a, b, ans, x;
vector<pii> vec;
inline ll lcm(ll x, ll y){
	return x / __gcd(x, y) * y;
}
void dfs(int pos, ll val){
	if(pos >= vec.size()){
		if(val >= a) ans = min(ans, lcm(val, val + x));
		return;
	}
	ll pw = 1;
	for(int i = 0; i <= vec[pos].se; i++){
		if(i > 0) pw *= vec[pos].fi;
		if(val * pw > b) return;
		dfs(pos + 1, val * pw);
	}
}
void solve(){
	cin >> a >> b;
	if(a == b){
		cout << a << "\n";
		return;
	}
	if(a > b) swap(a, b);
	x = b - a;
	ll tmp = x;
	ans = a * b;
	vec.clear();
	for(int i = 2; i * i <= tmp; i++){
		int cnt = 0;
		while(tmp % i == 0) cnt++, tmp /= i;
		if(cnt) vec.pb({i, cnt});
	}
	if(tmp > 1) vec.pb({tmp, 1});
	if(a < x) dfs(0, 1);
	ll v = (a + x - 1) / x;
	ans = min(ans, lcm(v * x, (v + 1) * x));
	cout << ans << "\n";
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--) solve(); 
}


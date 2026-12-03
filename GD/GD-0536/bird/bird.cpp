#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5 + 5, mod = 1e9 + 7;
int c, t, n, p, a[N];
ll ans;
vector<int> v;
ll qpow(ll a, ll b){
	ll res = 1;
	while(b){
		if(b & 1) (res *= a) % mod;
		(a *= a) % mod;
		b >>= 1;
	}
	return res;
}
bool check(){
	for(int i = 0; i < v.size(); i++){
		if(a[i + 1] != 0 && v[i] == 0) return false;
		if(v[i] == 0) continue;
		map<int, int> m;
		int l = min(v[i] - 1, i), r = max(v[i] - 1, i);
		if(l == i) l++;
		else r--;
		for(int j = l; j <= r; j++) m[j + 1] = 1;
		for(int j = l; j <= r; j++){
			if(m.find(v[j]) == m.end()) return false;
		}
	}
	return true;
}
void dfs(int now){
	if(now == n + 1){
		int sum = 0;
		if(!check()) return;
		for(int i : v) sum += i;
		(ans += qpow(p, sum)) %= mod;
		return;
	}
	for(int i = 0; i <= n; i++){
		v.push_back(i);
		dfs(now + 1);
		v.pop_back();
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}

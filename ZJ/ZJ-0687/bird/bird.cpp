#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005, M = 5e5 + 5, mod = 1e9 + 7;
int n, p, ans, a[N], pre[N];
bool mp[M];
int id(vector<int> v){
	int pre = 1, s = 0;
	for(auto i : v){
		s += pre * i;
		pre *= 7;
	}
	return s;
}
void add(int &x, int y){
	x += y;
	if(x >= mod)	x -= mod;
}
void dfs(vector<int> v){
	// for(auto i : v)	cout << i << ' ';
	// cout << '\n';
	int sum = 0;
	for(auto i : v)	sum += i;
	add(ans, pre[sum]);
	for(int l = 1; l <= n; l++){
		for(int r = 1; r <= n; r++){
			for(int i = l; i <= r; i++){
				vector<int> now = v;
				for(int j = l - 1; j < r; j++)	now[j] = i;
				int t = id(now);
				if(!mp[t]){
					mp[t] = true;
					dfs(now);
				}
			}
		}
	}
}
void solve(){
	ans = 0;
	memset(mp, 0, sizeof(mp));
	cin >> n >> p;
	pre[0] = 1;
	for(int i = 1; i < N; i++)	pre[i] = pre[i - 1] * p % mod;
	vector<int> v;
	for(int i = 1; i <= n; i++)	cin >> a[i], v.emplace_back(a[i]);
	mp[id(v)] = true;
	dfs(v);
	cout << ans << '\n';
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int _, T;
	cin >> _ >> T;
	while(T--)	solve();
	return 0;
}
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1000000007;
bool chk(vector <int> f){
	for(int i = 0; i < f.size(); i++)
		for(int j = i + 1; j < f.size(); j++)
			if(f[j] <= i + 1 && f[i] >= j + 1) return 0;
	for(int &i: f) if(i == 0) i = f.size() + 1;
	for(int i = 0; i < f.size(); i++)
		for(int j = i + 1; j < f.size(); j++)
			if(f[j] <= i + 1 && f[i] >= j + 1) return 0;
	return 1;
}
int a[55], c, t, p, pw[555], n;
map <vector <int>, int> mp;
void dfs(vector <int> f){
	if(f.size() == n){
		if(chk(f)){
			for(int j = 0; j < n; j++) if(f[j] == 0 && a[j + 1] != 0) f[j] = a[j + 1];
			mp[f] = 1;
		}
		return ;
	} 
	for(int j = 0; j <= n; j++) f.push_back(j), dfs(f), f.pop_back();
}
signed main(){
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout); 
	cin >> c >> t;
	while(t--){
		mp.clear();
		cin >> n >> p;
		for(int i = pw[0] = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
		for(int i = 1; i <= n; i++) cin >> a[i];
		dfs({});
		int ans = 0;
		for(auto i: mp){
			int s = 0;
			for(int j: i.first) s += j;
			ans += pw[s];
		}
		cout << ans % mod << '\n';
	}
	return 0;
}

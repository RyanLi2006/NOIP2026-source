#include <iostream>
#include <queue>
#include <vector>
#include <map>
#define int long long
using namespace std;
int n, p;
const int MOD = 1e9 + 7;
int mpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1) res = res * a % MOD;
		b >>= 1;
		a = a * a % MOD;
	}
	return res;
}
void solve(){
	map<vector<int>, bool> mp;
	cin >> n >> p;
	vector<int> a(n + 5);
	for(int i = 1;i <= n;i++) cin >> a[i];
	queue<vector<int>>q;
	q.push(a);
	int ans = 0;
	mp[a] = true;
	while(!q.empty()){
		auto cur = q.front();
		q.pop();
		int sum = 0;
		for(int i = 1;i <= n;i++){
			sum = (cur[i] + sum);
		}
		ans = (ans + mpow(p, sum)) % MOD;
		for(int i = 1;i <= n;i++){
			for(int j = i;j <= n;j++){
				for(int k = i;k <= j;k++){
					vector<int> tmp = cur;
					for(int _p = i;_p <= j;_p++){
						tmp[_p] = k;
					}
					if(!mp[tmp]) q.push(tmp), mp[tmp] = true;
				}
			}
		}
	}
	cout << ans << '\n';
	return ;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		solve();
	}
}

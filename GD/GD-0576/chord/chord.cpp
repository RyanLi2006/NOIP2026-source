#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define cfalse cin.tie(0)->sync_with_stdio(0)
const int maxn = 2e5 + 5;
int a, b, ans = -1;
vector<pair<int, int>>t; 
int f(int k){
	return (a + k) * (b + k) / __gcd(a + k, b + k);
}
void dfs(int p, int lim, int sum){
	if(p == lim){
		int aa = f((a / sum + 1) * sum - a);
		int bb = f((b / sum + 1) * sum - b);
		if(ans == -1) ans = min(aa, bb);
		else ans = min(ans, min(aa, bb));
		return;
	}
	pair<int, int>q = t[p];
	int num = 1;
	dfs(p + 1, lim, sum * num);
	for(int i = 0; i < q.second; i++){
		num *= q.first;
		dfs(p + 1, lim, sum * num);
	}
}
void solve(){
	ans = -1;
	cin >> a >> b;
	int k = abs(a - b);
	if(k == 0) {
		cout << a << endl;
		return;
	}
	if(a % b == 0){
		cout << a << endl;
		return;
	}
	if(b % a == 0){
		cout << b << endl;
		return;
	}
	if(b % k == 0){
		cout << a * b / __gcd(a, b) << endl;
		return;
	}
	if(a % k == 0){
		cout << a * b / __gcd(a, b) << endl;
		return;
	}
	t.clear();
//	cout << k << endl;
	for(int i = 2; i * i <= k; i++){
		if(k % i == 0){
			int cnt = 0;
			while(k % i == 0){
				cnt++;
				k /= i;
			}
			t.push_back({i, cnt});
		}
	}
	if((int)t.size() == 0){
		int sum1 = f((a / k + 1) * k - a);
		int sum2 = f((b / k + 1) * k - b);
		if(ans == -1) ans = min(sum1, sum2);
		else ans = min(ans, min(sum1, sum2));
		cout << ans << endl;
		return;
	}
	if(k > 0) t.push_back({k, 1});
//	for(auto i : t){
//		cout << i.first << ' ' << i.second << endl; 
//	}
	dfs(0, (int)t.size(), 1);
	cout << ans << endl;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cfalse;
	int c, T;
	cin >> c >> T;
	while(T--) solve();
	return 0;
} 

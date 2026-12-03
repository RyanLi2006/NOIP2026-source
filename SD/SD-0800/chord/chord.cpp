#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
int c , T;
vector<pair<int,int>> pr;
vector<int> vec;
inline int lcm(int a , int b){
	int _gcd = __gcd(a,b);
	return a*b/_gcd;
}
inline void dfs(int x , int mul){
	if (x == pr.size()){
		vec.push_back(mul);
		return;
	}
	int ml = 1;
	for (int i = 0 ; i <= pr[x].se ; i++){
		dfs(x+1,mul*ml);
		ml *= pr[x].fi;
	}
}
inline void solve(){
	int a , b;
	cin >> a >> b;
	if (a < b) swap(a,b);
	if (a%b == 0){
		cout << a << '\n';
		return;
	}
	int res = 0x3f3f3f3f3f3f3f3f;
	vec.clear();
	pr.clear();
	int cur = a-b;
	for (int i = 2 ; i*i <= cur ; i++){
		if (cur%i == 0){
			int cnt = 0;
			while (cur%i == 0) cur /= i , cnt++;
			pr.push_back({i,cnt});
		}
	}
	if (cur != 1) pr.push_back({cur,1});
	dfs(0,1);
	for (auto k : vec){
		int l = 1 , r = 1e9 , ans = -1;
		while (l <= r){
			int mid = l+r >> 1;
			if (mid*k >= a) ans = mid , r = mid-1;
			else l = mid+1;
		}
		res = min(res,lcm(a+(ans*k-a),b+(ans*k-a)));
		l = 1 , r = 1e9 , ans = -1;
		while (l <= r){
			int mid = l+r >> 1;
			if (mid*k >= b) ans = mid , r = mid-1;
			else l = mid+1;
		}
		res = min(res,lcm(a+(ans*k-b),b+(ans*k-b)));
	}
	cout << res << '\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}

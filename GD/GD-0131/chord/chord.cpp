#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
const long long inf = 0x3f3f3f3f3f3f3f3f;
int c, T, cy, a, b;
int cha;
map<int, int> mp;
long long ans;
void check(){
	int bs = (a + cy - 1) / cy;
	long long x = cy * bs - a;
	ans = min(ans, (a + x) * (b + x) / cy);
	return;
}
void dfs(int now){
	if (now == mp.size() + 1){
		check();
		return;
	}
	int cnt = 0;
	int yn, ch;
	for (auto u : mp){
		++cnt;
		if (cnt == now){
			yn = u.fi;
			ch = u.se;
			break;
		}
	}
	
	dfs(now + 1);
	for (int i = 1; i <= ch; ++i){
		cy *= yn;
		dfs(now + 1);
	}
	for (int i = 1; i <= ch; ++i){
		cy /= yn;
	}
	return;
}
void solve(){
	mp.clear();
	cin >> a >> b;
	if (a > b){
		swap(a, b);
	}
	cha = b - a;
	if (cha == 0){
		cout << a << "\n";
		return;
	}
	for (int i = 2; i * i <= cha; ++i){
		while(cha % i == 0){
			++mp[i];
			cha /= i;
		}
	}
	if (cha != 1){
		++mp[cha];
	}
	cy = 1;
	ans = inf;
	dfs(1);
	cout << ans << "\n";
	return;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}

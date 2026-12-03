#include<bits/stdc++.h>
#define ll long long
constexpr ll N = 5000 + 5;
constexpr ll mod = 1e9 + 7;
using namespace std;
ll c, T, n, p, ans = 0, used[N], a[N];
map<string,int> mp;
int ksm(ll t){
	int x = p, res = 1;
	while(t > 0){
		if(t & 1){
			res *= x;
			res %= mod;
		}
		x *= x;
		x %= mod;
		t >>= 1;
	}
	return res;
}
bool check(string s){
	for(int i = 0; i <= 9; i ++) used[i] = 0;
	int cnt = 0;
	for(int i = 0; i < s.size(); i ++){
		if(i > 0 && used[s[i] - '0'] && s[i - 1] != s[i])
			return 0;
		if(i > 0 && s[i] != s[i - 1] && used[s[i - 1] - '0'] && cnt % 2 == 0 && i - cnt + 1 != 0)
			return 0;
		if(s[i] - '0' != a[i + 1] && used[s[i] - '0'] && s[i - 1] == s[i]){
			cnt ++;
		}
		else if(i > 0 && s[i] != s[i - 1] && !used[s[i] - '0']){
			cnt = 0;
			used[s[i] - '0'] = 1;
		}
	}
	return 1;
}
void dfs(string s, ll p, ll sum){
	if(p == n + 1){
		if(mp[s] || (!check(s))) return;
		mp[s] = 1;
//		cout << s << '\n';
		ans += ksm(sum);
		ans %= mod;
		return ;
	}
	if(a[p] == 0)
		dfs(s + "0", p + 1, sum);
	for(int i = 1; i <= n ; i ++){
		dfs(s + (char)('0' + i), p + 1, sum + i);
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin >> c >> T;
	while(T --){
		mp.clear();
		cin >> n >> p;
		for(int i = 1; i <= n ; i ++){
			cin >> a[i];
			used[i] = 0; 
		}
		dfs("", 1, 0);
		cout << ans << '\n';
	}
	return 0;
} 

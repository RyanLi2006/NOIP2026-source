#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const ll mod = 1e9+7;
ll qpow(const ll a, ll b){
	ll ans = 1, now = a;
	while(b){
		if(b & 1)
			ans = ans * now % mod;
		b >>= 1;
		now = now * now % mod;
	}
	return ans;
}
int c, t;
int n, a[5005], tmp[5005];
ll p, dp[5005], s[5005], P[5005], sum;
void solveA(){
	P[0] = 1;
	for(int i = 1; i <= n; i++)
		P[i] = P[i - 1] * p % mod;
	for(int i = 1; i <= n; i++)
		for(int j = 1; j <= n; j++){
			dp[j] = s[j] * P[j] % mod;
			s[j] = (s[j - 1] + dp[j]) % mod;
		}
	return ;
}
//ll solveB(){
//	
//	return ;
//}

/*
struct node{
	int n, a[7];
	
};
const ll base = 993244853;
map<ll, ll> mp;
ll ha(){
	ll s = 1;
	for(int i = 1; i <= n; i++)
		s = s * base + a[i];
	return s;
}
void dfs(int id, int l, ll now) {
	if(id > n){
		ll s = 1;
		for(int i = 1; i <= n; i++)
			s = s * qpow(p, tmp[5005]) % mod;
		mp[ha()] = s;
		return ;
	}
	dfs(id + 1, id + 1); // give up
	for(int i = l; i <= n; i++){
		change();
		dfs(i + 1, l);
	}
	return ;
}
*/
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1; i <= n; i++)
			cin >> a[i], tmp[i] = a[i];
//		if(c <= 2)
//			sum = 0, dfs(1, 1, 1), cout << sum << '\n';
//		else if(c == 3)
//		else if(c == 3)
			solveA(), cout << s[n] << '\n';
//		else if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21)
//			cout << solveB() << '\n';
//		else
//			sum = 0, dfs(1, 1), cout << sum << '\n';
	}
	return 0;
}

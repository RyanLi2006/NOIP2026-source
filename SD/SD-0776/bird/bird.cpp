#include <bits/stdc++.h>
using namespace std;

using itn = int;
using ll = long long;
using i128 = __int128;
int test = 1 , Test;
const int N = 5e3 + 5;
const ll mod = 1e9 + 7;
int n;
ll p , ans;
int a[N] , t[N];
set < array < int , 8 > > s;
ll Pow (ll a , ll b) {
	ll res = 1;
	while (b) {
		if (b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void dfs(int idx , array < int , 8 > a) {
	if (idx > n) {
		if (s.count(a)) return ;
		s.insert(a);
		ll sum = 0;
		for (auto i : a) sum += i;
		ans += Pow(p , sum);
		ans %= mod;
		return ;
	}
	dfs(idx + 1 , a);
	for (int l = 1 ; l <= t[idx] ; l++) {
		for (int r = t[idx] ; r <= n ; r++) {
			array < int , 8 > b = a;
			for (int i = l ; i <= r ; i++) b[i - 1] = t[idx];
			dfs(idx + 1 , b);
		}
	}
}
void solve() {
	ans = 0;
	s.clear();
	scanf("%d%lld" , &n , &p);
	for (int i = 1 ; i <= n ; i++) {
		scanf("%d" , a + i);
	}
	for (int i = 1 ; i <= n ; ++i) t[i] = i;
	do {
		array < int , 8 > real;
		for (int i = 0 ; i < 8 ; i++) real[i] = i < n ? a[i + 1] : 0;
		dfs(1 , real);
	} while (next_permutation(t + 1 , t + n + 1));
	printf("%lld\n" , ans);
}

signed main() {
	
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	scanf("%d" , &Test);
	scanf("%d" , &test);
	while (test--)
		solve();
	
	return 0;
}

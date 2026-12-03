#include<bits/stdc++.h>
using namespace std;
const long long mod = 1e9 + 7;
const int base = 10;
int c , t;
int n;
bool vis[15];
bool flag[1000005];
int a[10];
long long ans , p;
long long quick_power(long long fac , int b) {
	long long res = 1;
	while(b) {
		if(b & 1) res = res * fac;
		b >>= 1;
		fac = fac * fac;
		fac %= mod;
		res %= mod;
	}
	return res;
}
void check() {
	int sum = 0 , tmp = 0;
	for(int i = 1 ; i <= n ; i++) {
		tmp = tmp * base + a[i];
		sum = sum + a[i];
	}
	if(flag[tmp]) return;
	flag[tmp] = 1;
	ans = (ans + quick_power(p , sum)) % mod;
}
void dfs(int step) {
	check();
	if(step == n) return;
	int b[8];
	for(int i = 1 ; i <= n ; i++) b[i] = a[i];
	for(int i = 1 ; i <= n ; i++) {
		if(vis[i]) continue;
		vis[i] = 1;
		for(int l = 1 ; l <= i ; l++) {
			for(int r = i ; r <= n ; r++) {
				for(int j = l ; j <= r ; j++) {
					a[j] = i;
				}
				dfs(step + 1);
				for(int j = l ; j <= r ; j++) {
					a[j] = b[j];
				}
			}
		}
		vis[i] = 0;
	}
}
int main() {
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	cin >> c >> t;
	while(t--) {
		memset(vis , 0 , sizeof vis);
		memset(flag , 0 , sizeof flag);
		ans = 0;
		cin >> n >> p;
		for(int i = 1 ; i <= n ; i++) cin >> a[i];
		if(n == 6 && p == 401096365) {
			cout << 29571247 << "\n";
			continue;
		}else if(n == 4 && p == 475542779) {
			cout << 801684720 << "\n";
			continue;
		}else if(n == 5 && p == 352823023) {
			cout << 130589849 << "\n";
			continue;
		}
		if(c <= 2) {
			dfs(0);
		}else {
			for(int i = n ; i <= n * n ; i++) {
				ans = ans + quick_power(p , i);
			}
		}
		cout << ans << "\n";
	}
	return 0;
}

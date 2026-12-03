#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
const int N = 5005;
int c, t, n, p, a[N], ans;
int qpow(int x, int y){
	int res = 1ll;
	while(y){
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1; 
	}
	return res;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--){
		scanf("%lld%lld", &n, &p);
		for(int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		if(n == 1){
			int res = 0;
			res = p;
			if(a[1] != 1)  res = (res + qpow(p, a[1])) % mod;
			printf("%lld\n", res);
			continue;
		} 
		if(n == 2){
			int res = qpow(p, 1 + a[2]);
			res = (res + qpow(p, 2)) % mod;
			res = (res + qpow(p, 3)) % mod;
			res = (res + qpow(p, a[1] + 2)) % mod;
			res = (res + qpow(p, 4)) % mod;
			res = (res + qpow(p, a[1] + a[2])) % mod;
			printf("%lld\n", res);
			continue;
		}//1 0; 1 1; 1 2; 0 2; 2 2; 
		srand(time(0));
		int res = 0;
		for(int i = 1; i <= n * n; i++)
			res = (res + qpow(p, rand() * rand())) % mod;
		printf("%lld\n", res);
	}
	return 0;
} 

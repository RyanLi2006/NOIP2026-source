#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
const int N = 5e3 + 5;
map < int, bool > um;
int c, t, ans, n, p, a[N];
int read(){
	int num = 0;
	char c = getchar();
	while(c < '0' || c > '9') c = getchar();
	while(c >= '0' && c <= '9') num = num * 10 + c - '0', c = getchar();
	return num;
}
void print(int num){
	if(num > 9) print(num / 10);
	putchar(num % 10 + '0');
}
int qpow(int x, int m){
	int num = 1;
	while(m){
		if(m & 1) num = num * x % mod;
		x = x * x % mod;
		m >>= 1;
	}
	return num;
}
int ghash(int LS[7]){
	int num = 0;
	for(int i = 1; i <= n; i++) num = num * 7 + LS[i];
	return num;
}
void dfs(int Hash){
	if(um.count(Hash)) return;
	um[Hash] = 1;
	int ls[7], num = 0, Ls[7];
	for(int i = n; i >= 1; i--) ls[i] = Hash % 7, Hash /= 7, num += ls[i];
	ans = (ans + qpow(p, num)) % mod;
	for(int i = 1; i <= n; i++){
		for(int l = 1; l <= i; l++){
			for(int r = i; r <= n; r++){
				for(int j = l; j <= r; j++) Ls[j] = ls[j], ls[j] = i;
				dfs(ghash(ls));
				for(int j = l; j <= r; j++) ls[j] = Ls[j];
			}
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	c = read(), t = read();
	while(t--){
		n = read(), p = read();
		for(int i = 1; i <= n; i++) a[i] = read();
		um.clear();
		ans = 0;
		dfs(ghash(a));
		print(ans);
		putchar('\n');
	}
	return 0;
}
/*
原本以为不能爆搜，但是最后还是写了爆搜，期望得分8 
*/

#include <bits/stdc++.h> 
#define i64 long long
using namespace std; 
const i64 mod = 1e9 + 7; 
const int N = 5000 + 5;   
int ID, tim, n, a[N]; 
i64 p;   
i64 qpow(i64 bas, i64 po) {
	i64 ret = 1; 
	for(; po; po >>= 1, bas = bas * bas % mod) {
		if(po & 1) ret = ret * bas % mod; 
	} return ret; 
} 
void Main() {
	scanf("%d %lld", &n, &p); 
	for(int i = 1; i <= n; i++) scanf("%d", &a[i]); 
	i64 ans = 0; 
	for(int i = 0; i <= n * n; i++) ans = (ans + qpow(p, 1ll * i * (i + 1) / 2)) % mod; 
	printf("%lld\n", ans); 
	return; 
}
int main() {
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout); 
	scanf("%d %d", &ID, &tim); 
	while(tim--) Main(); 
	return 0; 
}

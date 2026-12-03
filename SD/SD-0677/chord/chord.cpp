#include<bits/stdc++.h>
#define int long long
#define PII pair< int, int >

using namespace std;

const int N = 1e5 + 5, mod = 998244353;
int c, T, a, b, dan, daan;

template< typename T > void read(T &x){x = 0;char ch = getchar();bool f = true;while (ch < '0' || ch > '9'){if (ch == '-') f = !f;ch = getchar();}while (ch >= '0' && ch <= '9'){x = (x << 1) + (x << 3) + (ch ^ 48);ch = getchar();}x = (f ? x : -x);}
template< typename T, typename ... L > void read(T &a, L && ... b){read(a);read(b ...);}
int ksm(int a, int b, int p){int dan = 1;while (b){if (b & 1) dan = dan * a % p;a = a * a % p;b >>= 1;}return dan;}
void solve(){
	read(a, b);
	if (a == b){
		printf("%lld\n", a);
		return ;
	}
	if (a > b) swap(a, b);
	dan = b - a;
	daan = a * b;
	for (int i = 1; i * i <= dan; i++){
		if (dan % i) continue;
		int x = (i - a % i) % i;
		daan = min(daan, (a + x) / i * (b + x));
		x = (dan / i - a % (dan / i)) % (dan / i);
		daan = min(daan, (a + x) / (dan / i) * (b + x));
	}
	printf("%lld\n", daan);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out","w",stdout);
	read(c, T);
	while (T--) solve();
	return 0;
}
/*
大样例何意为 
*/ 

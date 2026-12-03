#include<bits/stdc++.h>
#define int long long
#define PII pair< int, int >

using namespace std;

const int N = 1e5 + 5, mod = 1e9 + 7;
int c, T, n, p, a[N], dan[N], daan;

template< typename T > void read(T &x){x = 0;char ch = getchar();bool f = true;while (ch < '0' || ch > '9'){if (ch == '-') f = !f;ch = getchar();}while (ch >= '0' && ch <= '9'){x = (x << 1) + (x << 3) + (ch ^ 48);ch = getchar();}x = (f ? x : -x);}
template< typename T, typename ... L > void read(T &a, L && ... b){read(a);read(b ...);}
int ksm(int a, int b, int p){int dan = 1;while (b){if (b & 1) dan = dan * a % p;a = a * a % p;b >>= 1;}return dan;}
void dfs(int dn, int lst){
	if (dn > n){
		int aaa = 0;
		for (int i = 1; i <= n; i++){
			aaa += dan[i];
			if (!dan[i]) dan[i] = i;
			if (dan[i] < dan[i-1]) return ;
		}
		daan = (daan + ksm(p, aaa, mod)) % mod; 
		return ;
	}
	if (!a[dn]){
		dan[dn] = 0;
		dfs(dn + 1, lst);
	}
	for (int i = lst; i <= n; i++){
		dan[dn] = i;
		dfs(dn + 1, i);
	}
}
void solve(){
	read(n, p);
	for (int i = 1; i <= n; i++) read(a[i]);
	daan = 0;
	dfs(1, 0);
	printf("%lld\n", daan);
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out","w",stdout);
	read(c, T);
	while (T--) solve();
	return 0;
}


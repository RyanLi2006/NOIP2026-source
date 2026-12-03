#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')f = -1;ch = getchar();}
	while(isdigit(ch)){s = s * 10 + ch - '0';ch = getchar();}
	return s * f;
}
const int MAXN = 20, MOD = 1e9 + 7, E = 1907;
int c, t, n, p, tot, a[MAXN], b[MAXN], ans;
unordered_map <int, int> mp;
int fpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1ll)res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1ll;
	}
	return res;
}
void dfs(){
//	tot ++;
//	printf("%lld\n", tot);
	int c[MAXN];
	for(int i = 1;i <= n;i ++)c[i] = b[i];
	for(int l = 1;l <= n;l ++){
		for(int r = l;r <= n;r ++){
			for(int x = l;x <= r;x ++){
				for(int i = l;i <= r;i ++)b[i] = x;
				int hsh = 0;
				for(int i = 1;i <= n;i ++)hsh = (hsh * E % MOD + b[i]) % MOD;
				if(!mp[hsh]){
					int ct = 0;
					for(int i = 1;i <= n;i ++)ct += b[i];
					ans = (ans + fpow(p, ct)) % MOD;
					mp[hsh] = 1;
					dfs();
				}
				for(int i = 1;i <= n;i ++)b[i] = c[i];
			}
		}
	}
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	c = read(), t = read();
	while(t --){
		n = read(), p = read(), ans = 0;
		int hsh = 0, ct = 0;
		for(int i = 1;i <= n;i ++)
			b[i] = a[i] = read(), ct += a[i], hsh = (hsh * E % MOD + a[i]) % MOD;
		mp.clear();
		mp[hsh] = 1;
		ans = fpow(p, ct);
		dfs();
		printf("%lld\n", ans);
	}
	return 0;
}


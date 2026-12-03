#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
const int mod = 1e9 + 7;
int c, T, n, p, a[N], d[N], tot, order[N], ans;
unordered_map<int, bool> vis;

inline int qpow(int a, int b, int mod){
	int m = 1;
	for(; b; b >>= 1){
		if(b & 1) m = (m * a) % mod;
		a = (a * a) % mod;
	}
	return m;
}

struct op{
	int w, l, r;
}b[N];

int base[5] = {0, 3, 114514, 1024};

int Hash(){
	int res = 0;
	for(int i = 1; i <= n; i++){
		res = (res + base[i] * (a[i] + 1));
	}
	return res;
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		ans = tot = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			d[i] = a[i];
		}	
		for(int i = 1; i <= n; i++){
			for(int j = 1; j <= i; j++){
				for(int k = i; k <= n; k++){
					b[++tot] = {i, j, k};
				}
			}
		}
		for(int i = 1; i <= tot; i++) order[i] = i;
		do {
			for(int i = 1; i <= n; i++) a[i] = d[i];
			for(int i = 1; i <= tot; i++){
				if(!vis[Hash()]){
					vis[Hash()] = 1;
					int sum = 0;
					for(int i = 1; i <= n; i++) sum += a[i];
					ans = (ans + qpow(p, sum, mod)) % mod;
				}
				for(int j = b[order[i]].l; j <= b[order[i]].r; j++) a[j] = b[order[i]].w;
			}
			if(!vis[Hash()]){
				vis[Hash()] = 1;
				int sum = 0;
				for(int i = 1; i <= n; i++) sum += a[i];
				ans = (ans + qpow(p, sum, mod)) % mod;
			}
		}while(next_permutation(order + 1, order + tot + 1));
		cout << ans << '\n';
	}
	return 0;
}
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 5, mod = 1e9 + 7, d[] = {1, 10, 100, 1000, 10000, 100000, 1000000};
int c, T;
int n, p, a[N];
bool f[666670];

ll qp(int x){
	ll ans = 1, res = p;
	while(x){
		if(x & 1) ans = (ans * res) % mod;
		res = (res * res) % mod;
		x >>= 1;
	}
	return ans;
}

void dfs(int val){
//	int nn = 0;
//	for(int i = 0;i < n;i ++)
//		nn += n * d[i];
//	if(val > nn)return;
	for(int i = 1;i <= n;i ++){
		for(int l = 1;l <= i;l ++){
			for(int r = i;r <= n;r ++){
				int k = val / d[n - l + 1] * d[n - l + 1] + val % d[n - r];
				for(int w = l;w <= r;w ++)
					k += d[n - w] * i;
				if(f[k]) continue;
				f[k] = 1;
				dfs(k);
			}
		}
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> T;
	if(1 <= c && c <= 9){
		while(T --){
			int num = 0;
			cin >> n >> p;
			for(int i = 0;i <= (n + 1) * d[n];i ++)
				f[i] = 0;
			for(int i = 1;i <= n;i ++){
				cin >> a[i];
				num *= 10;
				num += a[i];
			}
			f[num] = 1;
			dfs(num);
			ll ans = 0;
			for(int i = 0;i <= (n + 1) * d[n];i ++){
				if(f[i]){
					int k = 0;
					for(int j = 0;j < n;j ++)
						k += i / d[j] % 10;
					ans = (ans + qp(k)) % mod;
				}
			}
			cout << ans << "\n";
		}
	}
	return 0;
}

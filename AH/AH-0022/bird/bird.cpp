#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MOD = 1e9 + 7;
int ysz, ttt;

namespace sub1{
	const int N = 5;
	int n, a[N];
	ll p, ans;
	bool vis[405];

	ll qpow(ll a, ll b){
		ll res = 1;
		while(b){
			if(b & 1) res = res * a % MOD;
			a = a * a % MOD;
			b >>= 1;
		}
		return res;
	}
	int gh(int a, int b, int c){
		return a * 100 + b * 10 + c;
	}
	void work(){
		while(ttt--){
			ans = 0;
			cin >> n >> p;
			memset(vis, 0, sizeof(vis));
			for(int i = 1; i <= n; i++) cin >> a[i];
			if(n == 1){
				if(a[1]) cout << p << '\n';
				else cout << p + 1 << '\n';
				continue;
			}
			if(n == 2){
				vis[gh(0, a[1], a[2])] = 1;
				vis[gh(0, 1, a[2])] = 1;
				vis[gh(0, a[1], 2)] = 1;
				vis[gh(0, 1, 2)] = 1;
				vis[gh(0, 1, 1)] = 1;
				vis[gh(0, 2, 2)] = 1;
				for(int i = 0; i <= 333; i++)
					if(vis[i]) ans = (ans + qpow(p, i / 100 + i / 10 % 10 + i % 10)) % MOD;
				cout << ans << '\n';
				continue;
			}
			vis[gh(a[1], a[2], a[3])] = 1;
			vis[gh(1, a[2], a[3])] = 1;
			vis[gh(1, 1, a[3])] = 1;
			vis[gh(1, 1, 1)] = 1;
			vis[gh(a[1], 2, a[3])] = 1;
			vis[gh(2, 2, a[3])] = 1;
			vis[gh(a[1], 2, 2)] = 1;
			vis[gh(2, 2, 2)] = 1;
			vis[gh(a[1], a[2], 3)] = 1;
			vis[gh(a[1], 3, 3)] = 1;
			vis[gh(3, 3, 3)] = 1;
			vis[gh(1, 2, a[3])] = 1;
			vis[gh(1, 2, 2)] = 1;
			vis[gh(a[1], 2, 3)]= 1;
			vis[gh(2, 2, 3)] = 1;
			vis[gh(1, 2, 3)] = 1;
			vis[gh(1, a[2], 3)] = 1;
			vis[gh(1, 3, 3)] = 1;
			vis[gh(1, 1, 3)] = 1;
			vis[gh(1, 1, 2)] = 1;
			vis[gh(1, 2, 1)] = 1;
			vis[gh(3, 2, 3)] = 1;
			vis[gh(2, 2, 1)] = 1;
			vis[gh(3, 2, 2)] = 1;
			for(int i = 0; i <= 333; i++)
				if(vis[i]) ans = (ans + qpow(p, i / 100 + i / 10 % 10 + i % 10)) % MOD;
			cout << ans << '\n';
		}
	}
}

int main(){

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin >> ysz >> ttt;
	if(ysz <= 1) return sub1::work(), 0;

	return 0;
}
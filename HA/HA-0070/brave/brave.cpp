#include<bits/stdc++.h>
using namespace std;

#define ll long long
const ll N = 2005;
ll n, q;
//bool vis[N];
ll x[N], a[N];
//struct BIT{
//	int t[N];
//	inline void init(){
//		for(int i = 0;i <= n;i ++){
//			t[i] = 0;
//		}
//	}
//	inline void add(int x, int k){
//		for(int i = x;i <= n;i += i & -i){
//			t[x] += k;
//		}
//	}
//	inline int ask(int x){
//		int res = 0;
//		for(int i = x;i > 0;i -= i & -i){
//			res += t[x];
//		}
//		return res;
//	}
//} Tr;
ll L[N], R[N];

inline ll work(ll b, ll y, ll r){
	ll nxt = lower_bound(x + 1, x + n + 1, y) - x;
	if(a[nxt - 1] > b && b < a[nxt]) return b;
	ll face = 1;
//	cout << '\n';
	while(r > 0){
//		cout << "nxt : " << nxt << '\n';
		if(nxt == n + 1 || nxt == 0) return b;
		if(face == 1){
			if(a[nxt] > b && a[L[nxt]] > b) return b;
			if(r >= abs(x[nxt] - y)){
				r -= abs(x[nxt] - y);
				y = x[nxt];
//				cout << "r : " << r << '\n';
				if(b >= a[nxt]){
					b += a[nxt];
					L[R[nxt]] = L[nxt];
					R[L[nxt]] = R[nxt];
					nxt = R[nxt];
				}
				else{
					face = -1;
					nxt = L[nxt];
				}
			}
			else{
//				cout << "???\n";
				return b;
			}
		}
		else{
			if(a[nxt] > b && a[R[nxt]] > b) return b;
			if(r >= abs(x[nxt] - y)){
				r -= abs(x[nxt] - y);
				y = x[nxt];
//				cout << "r : " << r << '\n';
				if(b >= a[nxt]){
					b += a[nxt];
					L[R[nxt]] = L[nxt];
					R[L[nxt]] = R[nxt];
					nxt = L[nxt];
				}
				else{
					face = 1;
					nxt = R[nxt];
				}
			}
			else{
				return b;
			}
		}
	}
	return b;
}

inline void solve(){
//	cnt ++;
	cin >> n >> q;
	for(ll i = 1;i <= n;i ++) cin >> a[i];
	for(ll i = 1;i <= n;i ++) cin >> x[i];

	for(ll i = 1;i <= q;i ++){
//		Tr.init();
//		Tr.add(0, 1); Tr.add(n + 2, -1);
		for(ll j = 1;j <= n;j ++){
			L[j] = j - 1, R[j] = j + 1;
		} 
		ll b, y, r; cin >> b >> y >> r;
		cout << work(b, y, r) << ' ';
	}
	cout << '\n';
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> ios::sync_with_stdio(0); 
	int c, t; cin >> c >> t;
	while(t --) solve();
	return 0;
} 

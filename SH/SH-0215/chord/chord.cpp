#include <bits/stdc++.h>
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
using namespace std; 
int id, T; 
int prime[50005], tot;
bool vis[50005];
void init() {
	prime[0] = 1;
	rep(i, 2, 50005) {
		if(!vis[i]) {
			prime[++ tot] = i;
			for(int j = i * i; j  <= 50005; j += i) {
				vis[j] = 1;
			}
		}
	}
//	rep(i, 1, tot) {
//		cout << prime[i] << ' ';
//	}
}
void solve() {
	int a, b; cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b) return cout << a << '\n', void(); 
	int d = b - a;
	if(a % d == 0) return cout << a / __gcd(a, b) * b << '\n', void();
	if(d >= a) {
		priority_queue<int, vector<int>, greater<int> > pq;
		int ans = 0;
		for(int i = 0; prime[i] * prime[i] <= d; ++ i) {
			if(d % prime[i] == 0 && prime[i] * prime[i] != d) {
				pq.push(prime[i]);
				pq.push(d / prime[i]);
			} else if(d % prime[i] == 0 && prime[i] * prime[i] == d) {
				pq.push(prime[i]);
			}
		}
		while(!pq.empty()) {
			int u = pq.top(); pq.pop();
			if(u >= a) {
				ans = u; break;
			}
		}
//		cout << ans << ' ';
		cout << ans / __gcd(ans, b + ans - a) * (b + ans - a)<< '\n';
	} else {
		int na = (a / d + 1) * d;
		int nb = b + na - a;
		cout << na / __gcd(na, nb) * nb << '\n';
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> id >> T;
	init(); 
	while(T --) solve();
	return 0;
}

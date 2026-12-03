// NOIP RP++
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int INF = 0x3f3f3f3f, N = 5e3, MOD = 1e9 + 7;
const ll INFLL = 0x3f3f3f3f3f3f3f3f;
int C, T, n, p, a[N + 5];

template<typename T>
inline void chmax(T& a, const T b){ a = max(a, b); }
template<typename T>
inline void chmin(T& a, const T b){ a = min(a, b); }

namespace BF{
	const int N = 6, S = 2e5;
	int ps[N + 5];
	ll pp[N * N + 5];
	bitset<S + 5> vis;
	
	struct Seq{
		int a[N];
		
		inline int hsh() const {
			int res = 0;
			for(int i = 0; i < n; ++ i) res += a[i] * ps[i];
			return res;
		}
	};
	queue<Seq> q;
	
	inline void solve(){
		ps[0] = 1;
		for(int i = 1; i <= n; ++ i) ps[i] = ps[i - 1] * n;
		pp[0] = 1;
		for(int i = 1; i <= n * n; ++ i) pp[i] = pp[i - 1] * p % MOD;
		Seq s;
		for(int i = 1; i <= n; ++ i) s.a[i - 1] = a[i];
		vis.reset();
		vis.set(s.hsh());
		q.push(s);
		ll ans = 0;
		while(!q.empty()){
			s = q.front();
			q.pop();
//			for(int i = 0; i < n; ++ i) cout << s.a[i] << ' ';
//			cout << endl;
			int sm = 0;
			for(int i = 0; i < n; ++ i) sm += s.a[i];
			ans += pp[sm];
			if(ans >= MOD) ans -= MOD;
			for(int l = 0; l < n; ++ l) for(int r = l; r < n; ++ r) for(int x = l; x <= r; ++ x){
				Seq nx = s;
				for(int i = l; i <= r; ++ i) nx.a[i] = x + 1;
//				cout << "-> ";
//				for(int i = 0; i < n; ++ i) cout << nx.a[i] << ' ';
//				cout << endl;
				const int h = nx.hsh();
				if(!vis[h]){
					vis.set(h);
					q.push(nx);
				}
			}
		}
		cout << ans << '\n';
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> C >> T;
	while(T --){
		cin >> n >> p;
		for(int i = 1; i <= n; ++ i) cin >> a[i];
		BF::solve();
	}
}


#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 500005;
map<int, int> b, vis, meet;
map<int, ll> need, add;
map<ll, int> to;
int i, j, k, n, m, c, T, q, a[N], x;
ll d;
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		b.clear();
		scanf("%d%d", &n, &q);
		for(i=1; i<=n; i++) scanf("%d", &a[i]);
		for(i=1; i<=n; i++){
			scanf("%d", &k);
			b[k] = a[i];
		}
		if(c <= 9){
			while(q--){
				ll k;
				vis.clear(), meet.clear();
				scanf("%lld%d%lld", &k, &x, &d);
				m = 1;
				while(d >= 0){
					auto it = b.lower_bound(x);
					if(m == 0){
						if(it == b.begin()) break;
						else it = prev(it);
					}
					if(it == b.end()) break;
					auto [nxt, j] = *it;
					if(abs(nxt - x) > d) break;
					if(j <= k) k += j, vis[nxt] = j, b.erase(it), d -= abs(nxt - x), x = nxt;
					else if(meet.count(nxt)) break;
					else m ^= 1, d -= abs(nxt - x) + 1, x = m ? nxt + 1 : nxt - 1, meet[nxt] = 1;
				}
				for(auto p : vis) b.insert(p);
				printf("%lld ", k);
			}
			puts("");
		}
		else if(c >= 15 && c <= 17){
			need.clear(), add.clear();
			need[b.begin()->first] = b.begin()->second;
			add[b.begin()->first] = b.begin()->second;
			for(auto [nxt, j] : b){
				if(nxt == b.begin()->first) continue;
				need.insert({nxt, max(prev(need.end())->second, b[nxt] - prev(add.end())->second)});
				add.insert({nxt, prev(add.end())->second + b[nxt]});
			}
			for(auto [nxt, j] : need){
				to[j] = nxt;
			} 
			while(q--){
				ll k, d;
				scanf("%lld%d%lld", &k, &x, &d); 
				int ans;
				auto it = to.upper_bound(k);
				auto itb = b.upper_bound((int)min(x+d, (ll)2e9));
				if(it != to.begin() && itb != b.begin()){
					ans = prev(it)->second;
					ans = min(ans, prev(itb)->first);
					k += add[ans];
				}
				printf("%lld ", k);
			}
			puts("");
		}
	}
	return 0;
}

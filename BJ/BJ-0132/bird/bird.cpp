#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 5007;
const ll mod = 1e9 + 7;
int n, a[N], cnt;
ll p, pw[N*100], ans;

struct Node{
	int num[10];
	/*bool operator==(const Node & no)const{
		for(int i = 1; i <= n; ++i) if(num[i] != no.num[i]) return false;
		return true;
	}*/
	bool operator<(const Node & no)const{
		for(int i = 1; i <= n; ++i){
			if(num[i] < no.num[i]) return true;
			if(num[i] > no.num[i]) return false;
		}
		return false;
	}
}t[N*100], now, fst;
map <Node, int> mp;
bool vis[N*100];

void Dfs(int u){
	if(u == n + 1){
		t[++cnt] = now;
		mp[now] = cnt;
		return;
	}
	for(int i = 0; i <= n; ++i){
		now.num[u] = i;
		Dfs(u+1);
		now.num[u] = 0;
	}
}

int main(){
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--){
		cin >> n >> p; pw[0] = 1;
		for(int i = 1; i <= n; ++i) cin >> a[i];
		for(int i = 1; i <= n * n; ++i) pw[i] = pw[i-1] * p % mod;
		if(n <= 6){
			cnt = 0; mp.clear();
			for(int i = 1; i <= 6; ++i) now.num[i] = fst.num[i] = 0;
			Dfs(1);
			for(int i = 1; i <= n; ++i) fst.num[i] = a[i];
			queue <int> q;
			q.push(mp[fst]); vis[mp[fst]] = 1;
			while(!q.empty()){
				Node u = t[q.front()], v; q.pop();
				for(int k = 1; k <= n; ++k){
					v = u;
					for(int l = k; l >= 1; --l){
						v.num[l] = k;
						for(int r = k; r <= n; ++r){
							v.num[r] = k;
							if(!vis[mp[v]]){
								vis[mp[v]] = 1;
								q.push(mp[v]);
							}
						}
						for(int r = n; r > k; --r) v.num[r] = u.num[r];
					}
				}
			}
			ans = 0;
			for(int i = 1; i <= cnt; ++i){
				if(vis[i]){
					int sum = 0;
					for(int j = 1; j <= n; ++j) sum += t[i].num[j];
					(ans += pw[sum]) %= mod; 
				}
				vis[i] = 0;
			}
			cout << ans << "\n";
			continue;
		}
	}
	return 0;
}
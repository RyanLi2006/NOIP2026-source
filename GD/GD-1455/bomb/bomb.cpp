#include<bits/stdc++.h>
#define f first
#define s second
using namespace std;

void solve(){
	int n, q;
	cin >> n >> q;
	
	vector<int> a(n + 1), b(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	
	vector<pair<int, int>> e;
	vector<vector<int>> g(n + 1);
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
		e.push_back({u, v});
	}
	
	auto calc = [&](set<int> used) -> int {
		vector<int> in(n + 1);
		for(auto it : e){
			int u = it.f, v = it.s;
			if(used.count(u) || used.count(v)) continue;
			in[u]++, in[v]++;
		}
		vector<int> mx(n + 1), cmx(n + 1);//mx表最大值，cmx表次大值
		queue<int> qu;
		for(int i = 1; i <= n; i++){
			if(!used.count(i) && in[i] == 1) qu.push(i);
		}
		int res = 0;
		while(!qu.empty()){
			int u = qu.front();
			qu.pop();
			int now = min(a[u] + mx[u] + cmx[u], b[u]);
			res = max(res, now);
			for(auto v : g[u]){
				if(used.count(v)) continue;
				if(--in[v] == 1){
					if(now > mx[v]) cmx[v] = mx[v], mx[v] = now;
					else if(now > cmx[v]) cmx[v] = now;
					qu.push(v);
				}
			}
		}
		return res;
	};
	
	while(q--){
		int w, r;
		cin >> w >> r;
		
		queue<pair<pair<int, int>, pair<int, set<int>>>> qe;
		set<pair<pair<int, int>, pair<int, set<int>>>> s;
		for(int i = 1; i <= n; i++){
			set<int> st;
			qe.push({{i, 0}, {0, st}});
			s.insert({{i, 0}, {0, st}});
		}
		
		int ans = 1e9;
		while(!qe.empty()){
			auto it = qe.front();
			qe.pop();
			int u = it.f.f, d = it.f.s;
			int c = it.s.f;
			set<int> used = it.s.s;
			if(d == w && c == r) ans = min(ans, calc(used));
			if(d < w){
				for(auto v : g[u]){
					set<int> nu = used;
					nu.insert(v);
					pair<pair<int, int>, pair<int, set<int>>> nt = {{v, d + 1}, {c, nu}};
					if(!s.count(nt)){
						s.insert(nt);
						qe.push(nt);
					}
				}
			}
			if(c < r){
				for(auto x : used){
					pair<pair<int, int>, pair<int, set<int>>> nt = {{x, d}, {c + 1, used}};
					if(!s.count(nt)){
						s.insert(nt);
						qe.push(nt);
					}
				}
			}
		}
		
		cout << ans << ' ';
	}
}
//真的写不完了，gys饶过我吧 

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
//NOIP的部分分比S组难多了 
//gys应该看的出来，我尽力了 

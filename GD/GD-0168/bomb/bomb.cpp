#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll> 
#define ull unsigned ll
#define il inline
using namespace std;

il ll read(){
	ll res = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f *= -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		res = (res<<3)+(res<<1) + (ch^48);
		ch = getchar();
	}
	return res*f;
}
il void out(ll x){
	if(x<0) putchar('-'), x = -x;
	if(x<10) putchar(x^48);
	else out(x/10), putchar((x%10)^48);
}
bool mst;

ll c,t,n,q, a[200100],b[200100];
vector<ll> g[200100];

bool tag[200100];
vector<ll> vis;
set< set<ll> > s;		//连通块 

ll ans[110], ANS = 4e18;
void solve(){
	bool V[110] = {};
//	cout<<s.size()<<'\n';
	for(auto vec : s){
//		for(auto u : vec){
//			cout<<"#"<<u<<' ';
//		}
//		cout<<'\n';
		
		for(auto st : vec){
			queue<ll> q;
			for(auto u : vec){
				ans[u] = 0;
				V[u] = 0;
			}
			q.push(st);
			while(q.size()){
				ll u = q.front();
				q.pop();
				
				if(V[u]) continue;
				V[u] = 1;
				
				ll mx1 = 0, mx2 = 0;
				for(auto v : g[u]){
					if(V[v]){
						if(ans[v] > mx1){
							mx2 = mx1;
							mx1 = ans[v];
						}else if(ans[v] > mx2){
							mx2 = ans[v];
						}
					}else if(!tag[v]){
						q.push(v);
					}else{
						continue;
					}
				}
				
				ans[u] = min(b[u], a[u]+mx1+mx2);
			}
		}
	}
}
void dfs(ll u, ll w,ll r){
	if(w == 0 && r == 0){
		queue<ll> q;
		bool V[110] = {};
		set<ll> vec;
		s.clear();
		for(int i=1;i<=n;++i){
			if(!tag[i] && V[i] == 0){
				vec.clear();
				q.push(i);
				while(q.size()){
					ll u = q.front();
					q.pop();
					
					if(V[u]) continue;
					V[u] = 1;
					vec.insert(u);
					
					for(auto v : g[u]){
						if(tag[v]) continue;
						q.push(v);
					}
				}
				s.insert(vec);
			}
		}
		
		for(int i=1;i<=n;++i) ans[i] = 0;
		solve();
		ll res = 0;
		for(int i=1;i<=n;++i) res = max(res, ans[i]);
		ANS = min(ANS, res);
		
		return;
	}
	
//	cout<<"#"<<u<<'\n';
	
	vis.push_back(u);
	if(r){
		for(auto v : vis){
			dfs(v, w,r-1);
		}
	}
	if(w){
		for(auto v : g[u]){
			if(tag[v] == 0){
				tag[v] = 1;
				dfs(v, w-1,r);
				tag[v] = 0;
			}else{
				dfs(v, w-1,r);
			}
		}
	}
	vis.pop_back();
}

bool med;
int main(){
//	cerr<<abs(&mst-&med) / 1024.0/1024<<" MB\n";
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int u,v,i=1;i<=n-1;++i){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		
		for(int w,r,i=1;i<=q;++i){
			ANS = 4e18;
			for(int i=1;i<=n;++i){
				tag[i] = 0;
				ans[i] = 0;
			}
			vis.clear();
			s.clear();
			
			cin>>w>>r;
			for(int u=1;u<=n;++u){
//				if(u != 2) continue;//记得删 
				tag[u] = 1;
				dfs(u, w,r);
				tag[u] = 0;
			}
			
			cout<<ANS<<' ';
		}
		cout<<'\n';
		
		for(int i=1;i<=n;++i){
			g[i].clear();
		}
	}
	
	
	
	return 0;
}

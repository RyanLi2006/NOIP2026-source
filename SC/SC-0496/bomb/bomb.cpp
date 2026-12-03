#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 10;
int c,t,n,q,a[N],b[N],W,R,pyc,x[N];
vector<int>g[N];
bool vis[N],boom[N];
inline int check(){
	vector<int>has;
	for(int i = 1;i <= n;++i) if(vis[i]) has.emplace_back(i);
	int Min = 1e18;
	do{
//		cout << "turn:\n";
//		for(int i : has) cout << i << " ";
//		cout << "\n";
		for(int i = 1;i <= n;++i) x[i] = 0,boom[i] = (!vis[i]);
		bool flag = 1;int Max = 0;
		for(int i : has){
			int wyb = 0;
			vector<int>xs;
			for(int j : g[i]){
				if(boom[j]) xs.emplace_back(x[j]);
				else ++wyb;
			}if(wyb >= 2) flag = 0;
			if(!flag) break;
			sort(xs.begin(),xs.end(),[&](const int A,const int B){return A > B;});
			if(xs.size() == 0) x[i] = min(a[i],b[i]);
			else if(xs.size() == 1) x[i] = min(a[i] + xs[0],b[i]);
			else x[i] = min(a[i] + xs[0] + xs[1],b[i]);
			Max = max(Max,x[i]);
//			cout << "i=" << i << ",x=" << x[i] << ",xs=" << xs.size() << ",xs0=" << (xs.size() >= 1 ? xs[0] : -114514) << ",xs1=" << (xs.size() >= 2 ? xs[1] : -114514) << "\n";
			boom[i] = 1;
		}if(!flag) continue;
//		cout << "Max=" << Max << "\n";
		Min = min(Min,Max);
	}while(next_permutation(has.begin(),has.end()));
	return Min;
}inline void dfs(int u,int w,int r){
	if(w == 0 && r == 0){
//		for(int i = 1;i <= n;++i) cout << vis[i] << " ";
//		cout << "\n";
		pyc = min(pyc,check());
		return;
	}if(w){
		for(int v : g[u]){
			bool las = vis[v];
			vis[v] = 0;
			dfs(v,w - 1,r);
			vis[v] = las;
		}
	}if(r){
		for(int i = 1;i <= n;++i) if(!vis[i]){
			dfs(i,w,r - 1);
		}
	}
}
signed main(){
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;++i) cin >> a[i] >> b[i],g[i].clear();
		for(int i = 1,u,v;i < n;++i){
			cin >> u >> v;
			g[u].emplace_back(v);g[v].emplace_back(u);
		}for(int i = 1;i <= q;++i){
			for(int j = 1;j <= n;++j) vis[j] = 1;
			pyc = 1e18;
			cin >> W >> R;
			for(int j = 1;j <= n;++j) vis[j] = 0,dfs(j,W,R),vis[j] = 1;
			cout << pyc << " ";
		}cout << "\n";
	}
	return 0;
}
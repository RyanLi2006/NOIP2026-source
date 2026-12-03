#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 15;
int c,n,q;
int a[N],b[N];
vector<int> ed[N];
namespace subtask1{
    bool check(){return n <= 12;}
    int ans = 0;
    bool vis[N];
    void dfs(int s,int r,int w){
    	if(w == 0) return ;
    	for(auto x : ed[s]){
    		bool flg = vis[x];
    		vis[x] = 1;
    		dfs(x,r,w - 1);
    		vis[x] = flg;
		}
		for(int i = 1;i <= n;i ++) if(vis[i]) && r{
			dfs(i,r - 1,w);
		}
	}
    void work(){
    	while(q --){
    		ans = 0;
    		int r,w;cin >> w >> r;
    		for(int i = 1;i <= n;i ++){
    			vis[i] = 1;
    			dfs(i,r,w);
    			vis[i] = 0;
			}
			cout << ans << '\n';
		}
    }
}
void solve(){
    cin >> n >> q;
    for(int i = 1;i <= n;i ++)
        cin >> a[i] >> b[i];
    for(int i = 1;i <= n;i ++)
        ed[i].clear();
    for(int i = 1;i < n;i ++){
        int u,v;cin >> u >> v;
        ed[u].push_back(v);
        ed[v].push_back(u);
    }
    if(subtak1::check()) return subtask1::work();
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T = 1;cin >> c >> T;
    while(T --) solve();
    return 0;
}
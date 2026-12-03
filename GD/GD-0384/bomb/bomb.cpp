#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=4e5+10;
int c,t,n,q,u,v,a[N],b[N],wj,rj,ans;
vector<int> vec[N];
int vis[N];
void solve(){
}
void dfs(int u,int usyd,int ussy){
	int flag=1;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			flag=0;
			break;
		}
	}
	if((usyd==wj&&ussy==rj)||flag){
		solve();
		return;
	}
	if(usyd<wj){
		for(int v:vec[u]){
			int pre=vis[v];
			vis[v]=1;
			dfs(v,usyd+1,ussy);
			vis[v]=pre;
		}
	}
	if(ussy<rj){
		for(int i=1;i<=n;i++){
			if(vis[i]){
				dfs(i,usyd,ussy+1);
			}
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			vec[u].push_back(v);
			vec[v].push_back(u);
		}
		while(q--){
			cin>>wj>>rj;
			ans=1e18;
		}
	}
	return 0;
}


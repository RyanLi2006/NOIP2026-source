#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll Inf=1e9+7;
int a[10009],b[10009],ans[10009];
vector<int> graph[10009];
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		graph[i].clear();
		ans[i]=0;
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		graph[u].push_back(v);
		graph[v].push_back(u);
	}
	for(int i=1;i<=n;i++){
		ans[i]=min(a[i]+a[graph[i][0]],b[i]);
	}
	for(int i=1;i<=m;i++){
		int q=0;
		for(int j=1;j<=n;j++){
			q+=ans[j];
		}
		cout<<q<<"\n";
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 

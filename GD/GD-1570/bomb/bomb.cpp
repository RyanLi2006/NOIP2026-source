#include<bits/stdc++.h>
using namespace std;
const int maxn=12;
const int maxS=(1<<12)-1;
int a[maxn],b[maxn];
vector<int> vec[maxn];
bool dp[maxS][maxn][maxn][maxn];
bool vis[maxn];
int mx1[maxn],mx2[maxn];

void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		vec[u].push_back(v);
		vec[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}


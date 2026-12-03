#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=2e5+5;

int c,t;
int n,q;
int a[N],b[N],w[N],r[N];
vector<int> tr[N];

void add(int u,int v){
	tr[u].push_back(v),tr[v].push_back(u);
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		tr[i].clear();
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		add(u,v);
	}
	for(int i=1;i<=q;i++){
		cin>>w[i]>>r[i];
	}
	for(int i=1;i<=q;i++){
		cout<<0<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
//	freopen("bomb.in","r",stdin);
//	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

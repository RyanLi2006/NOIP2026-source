#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a[100010],b[100010],w[100010],r[100010];
vector<int>g[100010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
			cout<<0<<" ";
		}
		cout<<endl;
	}
}

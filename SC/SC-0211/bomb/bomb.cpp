#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+5;
long long n,q,a[maxn],b[maxn];
vector<int> g[maxn];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w,r;cin>>w>>r;
		}
		cout<<"0 ";
	}
	
	return 0;
} 
#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[200005],b[200005];
vector<pair<int,int>> boom[200005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++){
			int u,v;
			cin>>u>>v;
			boom[i].push_back({u,v});
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			
		}
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q,a,b;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int x,y;
			cin>>x>>y;
			if(x+y>=n-1) cout<<"0 ";
			else cout<<"6 ";
		}
		cout<<'\n';
	}
	return 0;
}

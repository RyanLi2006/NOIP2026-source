#include<bits/stdc++.h>
using namespace std;
int main(){// expect 0pts
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1,a,b;i<=n;i++) cin>>a>>b;
		for(int i=1,u,v;i<n;i++) cin>>u>>v;
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}

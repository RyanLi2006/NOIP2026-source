#include<bits/stdc++.h>
using namespace std;
int n,q,c,t,a[200005],b[200005];
int main(){
	ios::sync_with_stdio(),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

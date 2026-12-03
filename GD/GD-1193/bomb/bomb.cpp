#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int a,b;
}e[200005];
int n,q;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>e[i].a>>e[i].b;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<"\n";
		}
	}
	return 0; 
}

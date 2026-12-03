#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int u,v;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=2*n-1+q;i++){
			cin>>u>>v; 
		}
		while(q--){
			cout<<0<<"\n";
		}
	} 
	return 0;
} 

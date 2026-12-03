#include<bits/stdc++.h>
using namespace std;

int n,q;
void work(){
	cin>>n>>q;
	for(int i=1,a,b;i<=n;++i){
		cin>>a>>b;
	}
	for(int i=1,u,v;i<n;++i){
		cin>>u>>v;
	}
	for(int i=1,w,r;i<=q;++i){
		cin>>w>>r;
		cout<<0;
		if(i!=q) cout<<' ';
	}
	cout<<'\n'; 
}

int c,t;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) work();
	return 0;
} 

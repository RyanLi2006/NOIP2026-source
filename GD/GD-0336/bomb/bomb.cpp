#include<iostream>
using namespace std;
int c,t; 
int n,q;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int a=0,b=0;
		for(int i=1;i<=n;i++){
			int u,v;
			cin>>u>>v;
			a=max(a,u),b=max(b,v);
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			int u,v;
			cin>>u>>v;
			cout<<a<<' '; 
		}
		cout<<'\n';
	}
	return 0;
}


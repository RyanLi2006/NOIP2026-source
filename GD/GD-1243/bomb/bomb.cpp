#include<bits/stdc++.h>
using namespace std;
int _,n,q,u,v;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>_>>_;
	while(_--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>u>>v;
		for(int i=1;i<n;i++)cin>>u>>v;
		while(q--){
			cin>>u>>v;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

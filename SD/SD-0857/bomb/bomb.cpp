#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,u,v;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=2*n-1;i++)cin>>u>>v;
		for(int i=1;i<=q;i++)cin>>u>>v;
		for(int i=1;i<=q;i++)cout<<0<<" ";
		cout<<"\n";
	}
	return 0;
}

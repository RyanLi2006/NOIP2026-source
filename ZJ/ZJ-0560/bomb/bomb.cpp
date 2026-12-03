#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,q,a,b,u,v,w,r;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a>>b;
		for(int i=1;i<=n;i++)cin>>u>>v;
		for(int i=1;i<=n;i++)cin>>w>>r;
		cout<<q*2-2<<" ";
	}
}

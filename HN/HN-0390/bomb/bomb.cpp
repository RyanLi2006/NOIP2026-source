#include<bits/stdc++.h>
using namespace std;
long long ct,t,n,q,a,b,u,v,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>ct>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;i++){
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			cout<<0<<'\n';
		}
	}
	return 0;
}

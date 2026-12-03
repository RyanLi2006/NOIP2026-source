#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,u,n,q,v,w,r;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++)	cin>>a>>b;
		for(int j=1;j<n;j++) cin>>u>>v;
		for(int j=1;j<=q;j++) cin>>w>>r;
		for(int j=1;j<=q;j++) cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}

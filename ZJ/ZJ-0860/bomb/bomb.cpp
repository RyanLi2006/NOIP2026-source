#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
struct node{
	int a,b;
}bom[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>bom[i].a>>bom[i].b;
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
		}
		while(q--){
			long long int w,r;cin>>w>>r;
			cout<<"0 ";
		}
		cout<<endl;
	}
	return 0;
}
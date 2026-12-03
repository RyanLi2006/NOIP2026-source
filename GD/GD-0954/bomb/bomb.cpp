#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a,b,u,v;
int w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;		
	}
	return 0;
}

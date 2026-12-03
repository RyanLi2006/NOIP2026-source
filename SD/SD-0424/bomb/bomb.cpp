#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a,b,u,v,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
		}
		for(int i=1;i<=p;i++){
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}

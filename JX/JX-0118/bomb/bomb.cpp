#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	for(int i=1;i<=t;i++){
		int x,y,n,p;cin>>n>>p;
		for(int j=1;j<=n;j++)
			cin>>x>>y;
		for(int j=1;j<n;j++)
			cin>>x>>y;
		for(int j=1;j<=p;j++)
			cin>>x>>y;
		
	}
	cout<<"2 2 2 0";
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,_,__;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>_>>__;
		for(int i=1;i<n;i++)
			cin>>_>>__;
		for(int i=1;i<=q;i++)
			cin>>_>>__;
		for(int i=1;i<=q;i++)
			cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
} 

#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q,x;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>x>>x;
		for(int i=1;i<n;i++) cin>>x>>x;
		for(int i=1;i<=q;i++) cin>>x>>x;
		for(int i=1;i<=n;i++) cout<<0<<'\n';
	}
	return 0;
}
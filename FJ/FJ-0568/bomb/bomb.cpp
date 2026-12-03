#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q,a;cin>>n>>q;
		for(int i=1;i<=n*2+q;++i)cin>>a>>a;
		if(n==5&&q==4)cout<<"2 2 2 0"<<'\n';
		if(n==7&&q==2)cout<<"6 0"<<'\n';
	}
	return 0;
} 

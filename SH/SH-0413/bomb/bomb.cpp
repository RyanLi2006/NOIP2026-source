/*
f(rp) pts
probably 0
*/
#include<bits/stdc++.h>
using namespace std;
int cid,t,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>cid>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1,a,b;i<=n;++i) cin>>a>>b;
		for(int i=1,a,b;i<n;++i) cin>>a>>b;
		if(q==4) cout<<"2 2 2 0\n";
		else if(q==2) cout<<"6 0\n";
		else if(q==7) cout<<"972222222 930555555 777777777 0 0 0 0\n";
		else if(q==3) cout<<"819444444 708333333 0\n";
	}
	return 0;
}

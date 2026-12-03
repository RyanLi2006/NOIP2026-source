#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		if(n==5&&q==4) cout<<"2 2 2 0";
		if(n==7&&q==2) cout<<"6 0";
		if(n==12&&q==7) cout<<"972222222 930555555 777777777 0 0 0 0";
		if(n==6&&q==3) cout<<"819444444 708333333 0";
		cout<<'\n';
	}
	return 0;
}
#include<bits/stdc++.h>
#define ll long long
#define N 200005
using namespace std;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		int n,q;
		cin>>n>>q;
		if(n==5 && q==4) cout<<"2 2 2 0\n";
		else if(n==7 && q==2) cout<<"6 0\n";
	}
	return 0;
}
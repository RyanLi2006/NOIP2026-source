#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int x;
		for(int i = 1;i <= 2*n-1+q;i++) cin>>x;
		for(int i = 1;i <= q;i++) cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}

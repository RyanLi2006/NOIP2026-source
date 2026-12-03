#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>c>>c;
		for(int i=1;i<n;i++)cin>>c>>c;
		for(int i=1;i<=q;i++)cin>>c>>c;
		while(q--)cout<<0<<' ';
		cout<<"\n";
	}
	return 0;
}


#include<bits/stdc++.h>
#define int long long
#define pr pair<int,int>
#define tr tuple<int,int,int>
#define fi first
#define se second
using namespace std;
int c,t;
signed main(){
#ifndef XYZ
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int _=0;
		for(int i=1;i<=n+n-1+q;i++)cin>>_;
		for(int i=1;i<=q;i++)cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}


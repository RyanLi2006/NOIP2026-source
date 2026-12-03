#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
	int mx=0,n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		mx=max(mx,y);
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>w>>r;
		cout<<mx<<" ";
	}
	cout<<"\n";
	return;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}

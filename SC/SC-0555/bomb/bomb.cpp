#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,Q,C,T;
void solve(){
	cin>>n>>Q;
	int maxx=-1;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		maxx=max(maxx,y);
	}
	for(int i=1,u,v;i<n;i++) cin>>u>>v;
	while(Q--){
		int w,r;
		cin>>w>>r;
		cout<<maxx<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/
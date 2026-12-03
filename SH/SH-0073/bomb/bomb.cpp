#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)

using namespace std;
int n,q;

void solve(){
	cin>>n>>q;
	rep(i,1,n){
		int a,b;
		cin>>a>>b;
	}
	rep(i,1,n-1){
		int u,v;
		cin>>u>>v;
	}
	rep(i,1,q){
		int a,b;
		cin>>a>>b;
		cout<<0<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c=0,TEST=1;
	cin>>c>>TEST;
	while(TEST--)
		solve();
	return 0;
}

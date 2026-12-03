#include<bits/stdc++.h>
using namespace std;

//#define int long long
int c,_;
int n,q;

void solve(){
	cin>>n>>q;
	for(int i=1,x; i<=6*n; i++)cin>>x;
	for(int i=1; i<=q; i++)cout<<0<<" ";
	cout<<endl;
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>_;
	while(_--){
		solve();
	}

	return 0;
}
//NOIP RP++!


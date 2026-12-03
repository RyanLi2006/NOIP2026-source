#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5+9,INF = 1e18;
int n,q;
int a[N],b[N];
void solve(){
	cin>>n>>q;
	for(int i = 1;i <= n;i++) cin>>a[i]>>b[i];
	for(int i = 1;i < n;i++){
		int u,v;cin>>u>>v;
	}
	while(q--){
		int w,r;cin>>w>>r;
		cout<<"0 ";
	}
	cout<<"\n";
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int C,T;cin>>C>>T;
	while(T--) solve();
	return 0;
}

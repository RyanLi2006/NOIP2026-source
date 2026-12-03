#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q;
void solve(){
	cin>>n>>q;
	int ans=0;
	for(int i=1,a,b;i<=n;i++){
		cin>>a>>b;
		ans+=b;
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}

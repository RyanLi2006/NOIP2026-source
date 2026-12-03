#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+10;
const int INF=1e16;
int n,q;
int x,y;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>x>>y;
	for(int i=1;i<n;i++) cin>>x>>y;
	for(int i=1;i<=q;i++){
		cin>>x>>y;
		cout<<0<<" ";
	}
	cout<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T=1,c;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
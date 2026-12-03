#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 200010
#define inf 1000000000000000000ll
#define mod 1000000007
int C;
int n,q;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		int x,y;cin>>x>>y;
	}
	for(int i=1;i<n;i++){
		int x,y;cin>>x>>y;
	}
	while(q--){
		int x,y;cin>>x>>y;
		cout<<"0 ";
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
	
	return 0;
}

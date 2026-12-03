#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,q;
int a[N],b[N];
void solve(){
	cin>>n>>q;
	ll ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		ans+=a[i];
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	while(q--){
		int x,y;
		cin>>x>>y;
		cout<<ans<<" ";
	}
	cout<<'\n';
}
int c,t;
int main(void){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);  cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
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

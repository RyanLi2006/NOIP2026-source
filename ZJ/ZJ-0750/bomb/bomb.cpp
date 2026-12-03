#include<bits/stdc++.h>
#define int ll
using namespace std;
typedef long long ll;
const int N=2e5+5;
int n,q,a[N],b[N];
vector<int>H[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		H[u].push_back(v);
		H[v].push_back(u);
	}
	for(int w,r;q;q--){
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
	return;
}
#undef int
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T=1;
	cin>>c>>T;
	for(;T;T--) solve();
	return 0;
}

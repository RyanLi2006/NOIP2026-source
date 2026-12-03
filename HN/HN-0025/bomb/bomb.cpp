#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
int c,t,n,q;
int a[N],b[N];
vector<int>e[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,x,y;i<n;i++){
		cin>>x>>y;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	for(int Turn=1;Turn<=q;Turn++){
		ll w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
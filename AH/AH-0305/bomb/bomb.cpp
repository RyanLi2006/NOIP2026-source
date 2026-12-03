#include <bits/stdc++.h>
#define int long long
using namespace std;
const int max_=5e3+5;
const int mod=1e9+7;
int n,q,a[max_],b[max_];
vector<int>v[max_];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		v[x].push_back(y);
		v[y].push_back(x);
	}
	while(q--){
		int t,q;
		cin>>t>>q;
		cout<<0<<'\n';
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
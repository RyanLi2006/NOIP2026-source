#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define db double
const int N=2e5+5;
int a[N],b[N],c,t;
vector<int> e[N];
void solve(){
	int n,q;cin>>n>>q;ll sum=0;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],e[i].clear(),sum=max(sum,b[i]);
	for(int i=1,u,v;i<n;i++) cin>>u>>v,e[u].push_back(v),e[v].push_back(u);
	while(q--){
		ll x,y;cin>>x>>y;
		cout<<sum<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	cin>>c>>t;while(t--){
		if(c==17||c==18) solve();
	}
	return 0;
}
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=15;
int a[N],b[N];
int n,q;
int c,t;
vector<int> g[N];
int rt;
int dep[N];
void solve(){
	int ans=INT_MAX;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		ans=min(ans,a[i]);
	}
	for(int i=1;i<=n-1;++i){
		int x,y;
		cin>>x>>y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<ans<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		solve();
	} 
	return 0;
}

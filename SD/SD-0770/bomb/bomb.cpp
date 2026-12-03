#include<bits/stdc++.h>
#define int long long
using namespace std;
void IOS(){ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);}
int c,t,n,q;
const int N=2e5+5;
int a[N],b[N];
pair<int,int> qu[1000005];
vector<int> g[N];
void solve(){
	cin>>n>>q;
	int ans=0;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		ans=max(ans,b[i]);
	}
	for(int i=1,u,v;i<=n;++i){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int op,lp;
		cin>>op>>lp;
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main(){
	IOS();
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}

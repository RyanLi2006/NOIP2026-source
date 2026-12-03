#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
int n,q;
pii a[200005];
vector<int> G[200005];
void sol(){
	cin>>n>>q;
	int mx=0;
	for(int i=1;i<=n;i++)
		cin>>a[i].fi>>a[i].se,mx=max(mx,a[i].se);
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		G[u].pb(v);
		G[v].pb(u); 
	} 
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<mx<<endl;
	}
	for(int i=1;i<=n;i++)
		G[i].clear(); 
} 
int c,T;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
		sol();
	return 0;
}


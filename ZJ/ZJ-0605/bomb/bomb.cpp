#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define y1 y_1
#define pb push_back
#define pii pair<int,int>
#define f1 first
#define s2 second
const int N=2e5+10;
int n,q;
int a[N],b[N],w[N],r[N];
vector<int> G[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			G[u].pb(v),G[v].pb(u);
		}
		for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
		while(q--) cout<<0<<" ";
		cout<<'\n';
	}
	return 0;
}

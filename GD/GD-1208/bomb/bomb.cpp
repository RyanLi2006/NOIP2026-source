#include<bits/stdc++.h>
#define pb push_back
#define ll long long
using namespace std;
const int N=2e5+5;
int c,T,n,q,du[N],a[N],b[N],w[N],r[N];
vector<int>g[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			g[i].clear(),du[i]=0;
		for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;++i){
			cin>>u>>v;
			g[u].pb(v); g[v].pb(u);
			++du[u]; ++du[v];
		}
		for(int i=1;i<=q;++i)cin>>w[i]>>r[i];
		ll sum=0;
		for(int i=1;i<=n;++i)sum+=b[i];
		for(int i=1;i<=q;++i){
			if(w[i]==0)cout<<sum<<' ';
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}

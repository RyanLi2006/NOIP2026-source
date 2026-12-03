#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10;
ll C,T,n,q;
ll a[N],b[N],w[N],mx[N];
vector<ll> g[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<n;i++){
		ll u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for(int i=1;i<=n;i++){
		if(i==1||i==n)w[i]=a[i];
		else w[i]=a[i]+a[i-1]+a[i+1];
	}
	for(int i=1;i<=n;i++){
		if(a[i]==0)
	}
	while(q--){
		ll w,r;
		cin>>w>>r;
		
	}
	cout<<'\n';
}
int main(){
	//freopen("bomb.in","r",stdin);
	//freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}

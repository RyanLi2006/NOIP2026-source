#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
#define ll long long
#define pb push_back

template<typename T> void chkmax(T &x,T y) {if(y>x) x=y;}
template<typename T> void chkmin(T &x,T y) {if(y<x) x=y;}

int n,q;
vector<int>g[N];

struct node{
	int a,b;
	
	friend bool operator < (node x,node y){
		return x.a<y.a;
	}
	
}a[N];


void solve(){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].a>>a[i].b;
	
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		g[u].pb(v);
		g[v].pb(u);
	}
	
	sort(a+1,a+1+n);
	
	while(q--){
		int w,r;
		cin>>w>>r;
		int tot=min(n,w+r+1);
		if(tot==n) cout<<0<<' ';
		else cout<<min(a[tot].a+a[tot-1].a,a[tot].b)<<' ';
		
	}
	
	cout<<'\n';
	
	for(int i=1;i<=n;i++) g[i].clear(); 
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}

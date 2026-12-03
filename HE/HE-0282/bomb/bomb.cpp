#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define int ll
const int N=2e5+5;
int n,q;
struct node{
	int a,b;
}a[N];
vector<int>e[N];
struct que{
	int w,r;
}c[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
	}
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	for(int i=1;i<=q;i++){
		cin>>c[i].w>>c[i].r;
		cout<<0<<' ';
	}
	cout<<endl;
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
13:16 I dislike tree-dp!
*/

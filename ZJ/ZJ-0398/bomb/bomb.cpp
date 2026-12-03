#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int csd,T,n,q;
struct node{
	int a,b;
}a[N];
vector<int>g[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>csd>>T;
	while(T--){
		int maxn=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].a>>a[i].b;
			maxn=max(maxn,a[i].a);
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int x,y;
			cin>>x>>y;
			if(x+y>n){
				cout<<"0 ";
				continue;
			}
			cout<<maxn<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

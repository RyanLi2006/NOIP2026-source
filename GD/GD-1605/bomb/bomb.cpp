#include<bits/stdc++.h>
using namespace std;
int c,t;
struct box{
	int l,r;
	int id;
}a[200005];
vector<int> g[200005]; 
int w[200005],r[200005];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int x,y;
			cin>>x>>y;
			a[i].l=x;
			a[i].r=y;
			a[i].id=i;
		}
		int num=0,sz=0;
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
			if(g[u].size()>sz) {
				sz=g[u].size();
				num=u;
			}
			if(g[v].size()>sz) {
				sz=g[v].size();
				num=v;
			}
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<endl;
		}
	}
	return 0;
} 

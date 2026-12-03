#include<bits/stdc++.h>
using namespace std;
struct Q{long long w,r;}q[1000001];
long long ID,T,n,m,a[200001],b[200001],ans[1000001];
vector<int>c[200001];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	for(cin>>ID>>T;T;T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)c[i].clear();
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=2,u,v;i<=n;i++)cin>>u>>v,c[u].push_back(v),c[v].push_back(u);
		for(int i=1;i<=m;i++)cin>>q[i].w>>q[i].r;
		for(int i=1;i<=m;i++)q[i].w=min(q[i].w,n+n);
		for(int i=1;i<=m;i++)q[i].r=min(q[i].r,n);
		
	}
	return 0;
}


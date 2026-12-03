#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,M=1e6+5;
int tes,T,n,m;
vector<int> edges[N];
struct Node{
	int a,b;
}c[N];
bool cmp(const Node &x,const Node &y){
	return x.a+x.b<y.a+y.b;
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>tes>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>c[i].a>>c[i].b;
		for(int i=1,x,y;i<n;i++){
			cin>>x>>y;
			edges[x].push_back(y);
			edges[y].push_back(x);
		}
		sort(c+1,c+n+1,cmp);
		for(int i=1,x,y;i<=m;i++){
			cin>>x>>y;
			int ans=0;
			for(int i=1;i<=n-x-y-2;i++) ans+=min(c[i].a+c[i+1].a+c[i+2].a,c[i].b);
			cout<<max(ans,0ll)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

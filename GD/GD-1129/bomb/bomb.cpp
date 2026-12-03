#include<bits/stdc++.h>
using namespace std;
int c;
struct e{
	int a,b;
}zd[200001];
bool cmp(e x,e y){
	return min(x.a,x.b)<min(y.a,y.b);
}
vector<int>s[200001];
long long sum[200001];
void sol(){
	int n,q,u,v,w,r;
	cin>>n>>q;
	for(int i=1;i<=n;++i)
		cin>>zd[i].a>>zd[i].b;
	sort(zd+1,zd+n+1,cmp);
	for(int i=1;i<=n;++i)
		sum[i]=sum[i-1]+min(zd[i].a,zd[i].b);
	for(int i=1;i<n;++i){
		cin>>u>>v;
		s[u].emplace_back(v),s[v].emplace_back(u);
	}
	while(q--){
		cin>>w>>r;
		if(w<n-1)
			cout<<sum[n-w-1]<<' ';
		else cout<<0<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int t;
	cin>>c>>t;
	while(t--)
		sol();
	return 0;
}

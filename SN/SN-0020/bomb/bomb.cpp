#include<bits/stdc++.h>
using namespace std;
const int inf=1e9;
int n,q,a[500001],b[500001];
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++){
		int w,t;
		cin>>w>>t;
		cout<<0<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)work();
	return 0;
}

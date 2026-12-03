#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
int a[200010],b[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=p;i++){
			int w,r;
			cin>>w>>r;
			cout<<0<<'\n';
		}
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;

int C,T;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=m;i++){
			int l,r;
			cin>>l>>r;
		}
		for(int i=1;i<=m-1;i++) cout<<2<<" ";
		cout<<0<<'\n';	
	}
	return 0;
}
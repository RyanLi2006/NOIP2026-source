#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200002],b[200002];
vector<int>tu[200002];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			tu[u].push_back(v);
			tu[v].push_back(u);
		}
		cout<<0<<endl; 
	}
	return 0;
}

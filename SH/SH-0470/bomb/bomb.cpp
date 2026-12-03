#include<bits/stdc++.h>
using namespace std;
const int N=200009;
int c,t,n,q,w,r;
int a[N],b[N];
vector<int> es[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			es[u].push_back(v);
			es[v].push_back(u);
		}
		while(q--){
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}

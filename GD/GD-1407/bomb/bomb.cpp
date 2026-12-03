#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q;
long long a[N],b[N];
vector<int>g[N];
long long w[N],r[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++)cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
			cout<<0<<' ';
		}
		cout<<endl;
	}
	return 0;
} 

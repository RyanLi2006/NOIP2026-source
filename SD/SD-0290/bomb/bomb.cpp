#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c,t;
int n,q;
int a[N],b[N];
vector<int> e[N]; 
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_bakc(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
		}
	}
	return 0;
}

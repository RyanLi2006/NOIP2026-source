#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
pair<int,int>a[500005];
vector<int>aa[50005];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].first>>a[i].second;
		}
		sort(a+1,a+n+1);
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			aa[u].push_back(v);
			aa[v].push_back(u);		
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(w>=n||w+r>n){
				cout<<0<<" ";
				continue;
			}
			cout<<a[n-w].first<<" ";
		}
		cout<<endl;
	}
}

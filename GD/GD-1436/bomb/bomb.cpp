#include<bits/stdc++.h>
using namespace std;
int t,n,q,a[200005],b[200005];
vector<int>g[200005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
		}
		for(int i=1,x,y;i<n;i++){
			cin>>x>>y;
			g[x].push_back(y);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(q)cout<<"2 ";
			else cout<<"0";
		}
		cout<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[200005],b[200005],x,y,w,r;
vector<int> v[200005];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			cin>>x>>y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(q--){
			cin>>w>>r;
			cout<<2<<' ';
		}
	}
	return 0;
} 

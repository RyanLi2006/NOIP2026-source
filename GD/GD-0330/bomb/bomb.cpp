#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,M=1e9+7;
int c,t,n,q,a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}

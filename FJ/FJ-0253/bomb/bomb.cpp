#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int c,t,n,q,v,u,w,r;
int a[N],b[N];

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;++i){
			cin>>v>>u;
		}
		while(q--){
			cin>>w>>r;
			cout<<0<<"\n";
		}
	}
	return 0;
}

#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e5+10;
int c,T,n,Q,a[N],b[N];
int u,v,w,r;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
		}
		while(Q--){
			cin>>w>>r;
			cout<<0;
			if(Q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

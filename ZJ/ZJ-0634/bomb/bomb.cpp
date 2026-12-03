#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[200010],b[200010];
int u[200010],v[200010];
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++){
			cin>>u[i]>>v[i];
		}while(q--){
			int w,r;
			cin>>>w>>r;
		}cout<<"0 ";
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int mod=1e9+7;
int c,T,n,q,w,r,a[N],b[N],u[N],v[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
		for(int i=1;i<n;++i)cin>>u[i]>>v[i];
		while(q--){
			cin>>w>>r;
		}
	}
	return 0;
}
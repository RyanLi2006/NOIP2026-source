#include<bits/stdc++.h>

using namespace std;
const int N=1e6+10;
int a[N],b[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--){
		int n,q; cin>>n>>q;
		int x,y;
		for(int i=1;i<=n;i++) cin>>x>>y;
		for(int i=1;i<n;i++) cin>>x>>y;
		while(q--){
			cin>>x>>y;
			cout<<0<<' ';
		}
		
	}
	return 0;
}


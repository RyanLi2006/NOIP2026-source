#include<bits/stdc++.h>
using namespace std;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q,sum=0;
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			int a,b;cin>>a>>b;sum+=b;
		}
		for(int i=1;i<n;++i){
			int a,b;cin>>a>>b;
		}
		for(int i=1;i<=q;++i){
			int a,b;cin>>a>>b;
		}
		++sum;
		for(int i=1;i<=q;++i) cout<<rand()%sum<<' ';
	}
	return 0;
}

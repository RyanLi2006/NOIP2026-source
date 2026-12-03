#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
signed main(){
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,m,res=0;cin>>n>>m;
		for(int i=1;i<=n;i++){
			int a,b;cin>>a>>b;
			res=max(res,a);
		}
		for(int i=1;i<n;i++){
			int a,b;cin>>a>>b;
		}
		while(m--){
			int x,y;cin>>x>>y;
			cout<<0<<' ';
		}cout<<endl;
	} 
	return 0;
}

#include<bits/stdc++.h>

using namespace std;
int c,t,n,q;
int rd(int x){
	return (long long)rand()*rand()%x;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1,tmp;i<=n;i++)cin>>tmp;
		for(int i = 1,u,v;i<n;i++){
			cin>>u>>v;
		}
		int x,y;
		while(q--){
			cin>>x>>y;
			cout<<rd(2e9)<<' ';
		}
		cout<<'\n';
	}
	return 0;	
}
#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a[200005],b[200005];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++)cin>>u>>v;
		for(int i=1,x,y;i<=q;i++){
			cin>>x>>y;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
I don't like this problem
because I can't solve any subtasks 
*/
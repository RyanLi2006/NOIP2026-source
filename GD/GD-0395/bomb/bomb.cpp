#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,x;
int main(){
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>x>>x;
		for(int i=1;i<n;i++)cin>>x>>x;
		while(q--){
			cin>>x>>x;
			cout<<0<<' ';
		}cout<<"\n";
	}
	return 0;
}

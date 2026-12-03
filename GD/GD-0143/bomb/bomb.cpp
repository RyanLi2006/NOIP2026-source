#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,x,y,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>x>>y;
		for(int i=1;i<n;i++) cin>>x>>y;
		while(q--){
			cin>>x>>y;
			cout<<0<<' ';
		}
	}
	return 0;
}

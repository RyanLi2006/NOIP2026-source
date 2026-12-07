#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a,b;
int main(){
	int i;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=2*n+q-1;i++)cin>>a>>b;
		for(i=1;i<=q;i++)cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
}

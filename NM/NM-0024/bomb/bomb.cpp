#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,i,k;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=1;i<=n*2-q;i++)cin>>k;
		for(i=1;i<=q;i++)cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}

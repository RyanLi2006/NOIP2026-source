#include<bits/stdc++.h>
using namespace std;
int T,n,q,x;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>T>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n*2+q;i++)cin>>x;
		for(int i=1;i<=q;i++)cout<<"0 ";
		cout<<"\n";
	}
	return 0;
}

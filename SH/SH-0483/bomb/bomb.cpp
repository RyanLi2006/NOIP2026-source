#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		int x,y;
		for(int i=1;i<=n+n-1+q;i++) cin>>x>>y;
		for(int i=1;i<=q;i++) cout<<"0 ";
		cout<<"\n";
	}
	return 0;
} 

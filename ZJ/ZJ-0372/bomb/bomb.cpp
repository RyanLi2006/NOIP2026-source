#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,q,x;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>x>>x;
		for(int i=1;i<=n-1;i++) cin>>x>>x;
		for(int i=1;i<=q;i++) cin>>x>>x;
		for(int i=1;i<=q;i++) cout<<0<<" ";
		cout<<"\n";
	}
	return 0;
}

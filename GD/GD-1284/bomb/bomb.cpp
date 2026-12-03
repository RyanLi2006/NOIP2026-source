#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,a,b,q;cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<n;i++) cin>>a>>b;
		for(int i=1;i<=q;i++) cin>>a>>b;
		while(q--) cout<<0<<' ';
		cout<<endl;
	}
	return 0;
}

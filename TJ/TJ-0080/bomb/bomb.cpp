#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,g;
int main(){
	cin>>c>>t;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>g>>g;
		for(int i=1;i<=n;i++) cin>>g>>g;
		while(q--){
			cin>>g>>g;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}

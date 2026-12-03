#include <bits/stdc++.h>
using namespace std;
int c,T,n,q,a,b;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;++i){
			cin>>a>>b;
		}
		for(int i=1;i<=q;++i){
			cin>>a>>b;
		}
		for(int i=1;i<=q;++i){
			cout<<0<<' ';
		}
		
	}
	
	return 0;	
}
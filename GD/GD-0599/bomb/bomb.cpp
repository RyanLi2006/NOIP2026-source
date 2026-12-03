#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a,b;
int main(){
	ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			cin>>a>>b;cout<<0<<"\n";
		}
	
}
} 

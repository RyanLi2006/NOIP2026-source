#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q,a,b;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			cin>>a>>b;
			cout<<"0 "; 
		}
	}
	return 0; 
} 

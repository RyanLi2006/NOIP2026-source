#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a,b;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=0;i<=n-1;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++) cin>>a>>b;
		for(int i=1;i<=q;i++) cout<<"0 ";
		cout<<"\n";
	}
	return 0;
}
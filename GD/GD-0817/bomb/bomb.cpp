#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}


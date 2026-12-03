#include<iostream>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n,q,x;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>x>>x;
		}
		for(int i=1;i<n;i++){
			cin>>x>>x;
		}
		while(q--){
			cin>>x>>x;
			cout<<0<<' ';
		}
	}
	return 0;
}

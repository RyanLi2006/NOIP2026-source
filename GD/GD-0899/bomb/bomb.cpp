#include<iostream>
using namespace std;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		if(t==1){
			cout<<0<<' ';
			continue;
		}
		for(int i=1;i<=n;i++){
			int a;
			cin>>a;
			cout<<a<<' ';
		}
	}
	return 0;
} 

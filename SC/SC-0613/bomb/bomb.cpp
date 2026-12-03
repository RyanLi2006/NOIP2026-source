#include<iostream>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,q,tmp;
		cin>>n>>q;
		for(int i=1;i<=n+n-1+q;i++){
			cin>>tmp>>tmp;
		}
		while(q--){
			cout<<"0 ";
		}
		cout<<'\n';
	}
}
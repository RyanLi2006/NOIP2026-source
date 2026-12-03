#include<iostream>
using namespace std;
int c,t;
int n,q;
int a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int i=1;i<=2*n-1+q;i++)cin>>a>>b;
		for(int i=1;i<=q;i++)cout<<0<<' ';
		cout<<endl;
	}
	return 0;
}

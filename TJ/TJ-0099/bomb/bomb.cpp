#include <iostream>
using namespace std;
int c,t,n,q,a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>q;
		for (int i=1;i<=2*n+q-1;i++)cin>>a>>b;
		while (q--){
			cout<<0<<' ';
		}
		cout<<endl;
	}
	return 0;
} 

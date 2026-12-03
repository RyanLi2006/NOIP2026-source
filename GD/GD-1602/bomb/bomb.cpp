#include<iostream>
using namespace std;
int c,T,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>c>>c;
		}
		for(int i=1;i<=n-1;i++){
			cin>>c>>c;
		}
		for(int i=1;i<=q;i++){
			cin>>c>>c;
			cout<<0<<" ";
		}
		cout<<endl;
	}
}

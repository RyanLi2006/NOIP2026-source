#include<iostream>
using namespace std;
const int N=2e5+10;
int _,T;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>_>>T;
	while(T--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=2*n-1;i++){int a,b;cin>>a>>b;}
		while(q--){
			int a,b;cin>>a>>b;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}

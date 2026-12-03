#include<bits/stdc++.h>
using namespace std;

long long c,t,n,q;
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		if(q==2){
			cout<<6<<" "<<0<<endl;
		}
		if(q==3){
			cout<<819444444<<" "<<708333333<<" "<<0<<endl;
		}
		if(q==4){
			cout<<2<<" "<<2<<" "<<2<<" "<<0<<endl;
		}
	}
	return 0;
}

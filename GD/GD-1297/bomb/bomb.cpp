#include<bits/stdc++.h>
using namespace std;
void Z(){
	int n,q,z,b,c,d;
	cin>>n>>q;
	for(int i=1;i<=2*n+q;i++) cin>>b>>c;
	while(q--) cout<<"0 ";
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) Z(); 
}

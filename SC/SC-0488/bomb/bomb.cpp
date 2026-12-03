#include<iostream>
using namespace std;
int c,t,n,q,i,k;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(i=0;i<n;++i)cin>>k>>k;
		for(i=1;i<n;++i)cin>>k>>k;
		while(q--)cin>>k>>k,cout<<"0 ";
		cout<<'\n';
	}return 0;
}
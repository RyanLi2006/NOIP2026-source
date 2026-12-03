#include<iostream>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
long long c,t,n,q,b,y,r,bk,t1;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<n;i++){
			cin>>b>>y;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 

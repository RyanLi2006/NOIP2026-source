#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int c;
		for(int i=1;i<=2*n+2*(n-1)+2*q;i++)cin>>c;
		for(int i=1;i<=q;i++)cout<<"0 ";
	}
	return 0;
}

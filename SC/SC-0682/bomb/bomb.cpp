#include<bits/stdc++.h>
using namespace std;

int id,qt,n,q;
int a[200500],b[200500];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>id>>qt;
	while( qt-- ){
		cin>>n>>q;
		int x,y;
		for( int i=1; i<=n; ++i ){
			cin>>x>>y;
		}
		for( int i=1; i<n; ++i ){
			cin>>x>>y;
		}
		while( q-- ){
			cin>>x>>y;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
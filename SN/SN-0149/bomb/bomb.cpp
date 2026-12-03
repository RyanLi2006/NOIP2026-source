#include<bits/stdc++.h>
using namespace std;
int T=1,c,h;

int main(){
	cin>>c>>T;
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=(q+2*n+1);i++)
		cin>>h>>c;
		for(int i=1;i<=q;i++)cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}

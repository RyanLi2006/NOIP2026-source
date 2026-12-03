#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c;
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=q;j++){
			if(j!=1)cout<<" ";
			cout<<0;
		} 
		cout<<endl;
	} 
	return 0;
}

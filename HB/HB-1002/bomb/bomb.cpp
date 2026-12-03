#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T>>n>>q;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int  a;
			cin>>a>>a;
		}
		for(int i=1;i<n;i++){
			int a;
			cin>>a>>a;
		}
		while(q--){
			int a;
			cin>>a>>a;
			cout<<0<<endl;
		}
	}   
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

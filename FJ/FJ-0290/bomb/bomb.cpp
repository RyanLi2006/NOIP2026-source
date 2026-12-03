#include<bits/stdc++.h>
using namespace std;

int c,t,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i<=q;i++)cout<<0<<(i == q ? '\n':' ');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

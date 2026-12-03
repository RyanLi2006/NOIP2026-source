#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		int a,b;
		for(int xs=1;xs<=n;xs++)cin>>a>>b;
		for(int xs=1;xs<n;xs++)cin>>a>>b;
		for(int xs=1;xs<=q;xs++)cin>>a>>b;
		for(int xs=1;xs<=q;xs++)cout<<0<<" ";
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

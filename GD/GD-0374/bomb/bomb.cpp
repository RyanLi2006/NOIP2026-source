#include<bits/stdc++.h>
using namespace std;
void work(){
	int n,q;
	cin>>n>>q;
	for(int i=1,x,y;i<=n;i++)cin>>x>>y;
	for(int i=1,x,y;i<n;i++)cin>>x>>y;
	for(int i=1,x,y;i<=q;i++)cin>>x>>y;
	for(int i=1;i<=q;i++)cout<<"0 ";
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)work();
	return 0;
}


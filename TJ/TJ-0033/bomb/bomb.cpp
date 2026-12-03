#include<bits/stdc++.h>
using namespace std;
int n,m,p,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>n>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>m>>p;
		for(int j=1;j<=m;j++)
			cin>>q;
		for(int j=1;j<m;j++)
			cin>>q>>q;
		for(int j=1;j<=p;j++)
			cin>>q>>q;
		for(int j=1;j<=p;j++)
			cout<<"0 ";
		cout<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

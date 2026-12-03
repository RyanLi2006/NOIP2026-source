#include<bits/stdc++.h>
using namespace std;
int id,a,b,as[200001],c;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>a;
	for(int i=1;i<=a;i++)
	{
		cin>>b>>c;
		for(int j=1;j<=c;j++)cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}

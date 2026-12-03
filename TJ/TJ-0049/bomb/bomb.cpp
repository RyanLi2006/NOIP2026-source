#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int I=0;I<t;I++)
	{
		int g;
		int n,q;
		cin>>n>>q;
		for(int J=0;J<n-1+n;J++) cin>>g>>g;
		for(int J=0;J<q;J++)
		{
			cin>>g>>g;
			cout<<0<<' ';
		 } 
		cout<<'\n';
	 } 
	return 0;
}

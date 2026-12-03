#include<bits/stdc++.h>
using namespace std;
int a[100001],b[500000];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int id,t;
	cin>>id>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		cout<<a[i]<<b[i];
		for(int i=1;i<=n-1;i++)
		cout<<a[i]<<b[i];
		for(int i=1;i<=q;i++)
		{
			cin>>a[i]>>b[i];
			cout<<"0 "; 
		}
		
		
	}
	return 0;
 } 

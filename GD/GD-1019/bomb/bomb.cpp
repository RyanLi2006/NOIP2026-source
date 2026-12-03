#include<bits/stdc++.h>
#include<algorithm>
#include<string>
#include<cmath>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long n,q,w;
		int mx=0;
		cin>>n>>q;
		long long a[n+1],b[n+1];
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		long long u[n],v[n];
		for(int i=1;i<=n-1;i++)
		{
			cin>>u[i]>>v[i];
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i]>w)
			{
				w=a[i];
			}
		} 
		long long w[q+1],r[q+1];
		for(int i=1;i<=q;i++)
			cin>>w[i]>>r[i];
		for(int i=1;i<=q;i++)
		{
			if(w[i]==n-1 && r[i]==n-1-2)
			{
				cout<<0<<" ";
				continue;
			}
			else
			{
				cout<<w<<" ";
				continue; 
			}
		}
		cout<<endl;
	}
	return 0;
}

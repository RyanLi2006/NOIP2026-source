#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#include<queue>
#include<string>
#include<map>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,t,n,q;
int a[N],x[N],d[N],s[N];
int main()
{
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			d[i]=x[i]-x[i-1];
		}
		for(int i=2;i<=n;i++)
		{
			s[i]=s[i-1]+d[i];
		}
		int b,y,r;
		while(q--)
		{
			cin>>b>>y>>r;
			int k=lower_bound(x+1,x+n+1,y)-x;
			while(r>=0)
			{
				for(int i=k;i<=n;i++)
				{
					
				}
			}
		}
	}
	return 0;
}

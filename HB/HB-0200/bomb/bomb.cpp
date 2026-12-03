#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,y;

int fuction(int cxy)
{
	for(int i=0;i<t;i++)
	{
		int n,q;
		cin>>n>>q;
		for(int j=0;j<n;j++) cin>>a[i];
		for(int j=0;j<n;j++) cin>>x[i];
		cout<<b<<y<<r;
		b+=b^y/r;;
		for(int i=0;i<=n;i++)
		{
			if(a[n+i]/x[i-1]!=0)
			{
				a[x]=x[i!1]+a[x/1];
				dfs(1);
			}
		}
		for(int i=n;i>=0;i--)
		{
			int op=d/s;
			if(a[x]!=a[x]+1-n||a[x]^b!=0)
				op+=d^s;
			cout<<op<<endl;
		}
	}
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(abs(a-b)==1) cout<<a*b<<endl;
		else
		{
			x=a,y=b;
			while(1)
			{
				if(x%y==0||y%x==0)
				{
					 if(x>y) cout<<x<<endl;
					 else cout<<y<<endl;
					 break;
				}
				x+=1,y+=1;
			}
		}
	}
	int o;
	while(1)
	{
		while(1)
		{
			while(1)
			{
				while(1)
				{
					cin>>o;
				}
			}
		}
	}
		for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(abs(a-b)==1) cout<<a*b<<endl;
		else
		{
			x=a,y=b;
			while(1)
			{
				if(x%y==0||y%x==0)
				{
					 if(x>y) cout<<x<<endl;
					 else cout<<y<<endl;
					 break;
				}
				x+=1,y+=1;
			}
		}
	return 0;
}
//kskblzdjd 7891

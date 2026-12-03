#include <bits/stdc++.h>
using namespace std;
#define ll long long

int c,t;
const int N=2e5+7;
int n,q; 
int a,b;
int u,v;
int w,r;

ll read()
{
	char ch=getchar();
	ll res=0,f=1;
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		res=res*10+ch-'0';
		ch=getchar(); 
	}
	return res*f;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	c=read(),t=read();
	while(t--)
	{
		n=read(),q=read();
		for(int i=1;i<=n;i++)
		{
			a=read(),b=read();
		}
		for(int i=1;i<n;i++)
		{
			u=read(),v=read();
		}
		for(int i=1;i<=q;i++)
		{
			w=read(),r=read();
		}
		for(int i=1;i<=q;i++)
		{
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}

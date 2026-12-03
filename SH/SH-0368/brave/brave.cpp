#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500005],x[500005],d[500005];
bool die[500005];
long long vis[500005];
long long f(long long atk,int num,long long time,bool arr)
{
	if(!die[num])
	{
		if(atk>=a[num])
		{
			atk+=a[num];
			die[num]=true;
		}
		else arr=!arr;
	}
	if(arr==true&&num==n)return atk;
	if(arr==false&&num==1)return atk;
	if(time==0)return atk;
	if(die[num])
	{
		if(time<d[num+arr])return atk;
		return f(atk,num+2*arr-1,time-d[num+arr],arr);
	}
	if(!die[num])
	{
		if(arr==false)
		{
			if(d[num]>time)return atk;
			if(atk<a[num-1])return atk;
			return f(atk,num-1,time-d[num],arr);
		}
		if(arr==true)
		{
			if(d[num+1]>time)return atk;
			if(atk<a[num])return atk;
			return f(atk,num+1,time-d[num+1],arr);
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)d[i]=x[i]-x[i-1];
		for(int i=1;i<=q;i++)
		{
			memset(die,false,sizeof(die));
			memset(vis,0,sizeof(vis));
			long long b,y;
			long long r;
			cin>>b>>y>>r;
			bool flag=false;
			for(int j=1;j<=n;j++)
			{
				if(x[j]>y)
				{
					if(y+r<x[j])
					{
						cout<<b<<" ";
						flag=true;
						break;
					}
					cout<<f(b,j,r-x[j]+y,1)<<" ";
					flag=true;
					break;
				}
			}
			if(!flag)
			{
				cout<<b<<" ";
				continue;
			}
		}
		cout<<endl;
	}
	return 0;
}

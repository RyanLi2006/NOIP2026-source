#include<bits/stdc++.h>
using namespace std;
long long a[50000001],b[50000001],c,t,n,q,p=0,y,r,des,dir=1,re[50000001],atk,des2=0,des1=0,des0;
long long dis(long long n)
{
	if(n<0)
	{
		return n*-1;
	}
	else
	{return n;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		for(int j=1;j<=n;j++)
		{
			cin>>b[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		for(int j=1;j<=q;j++)
		{des1=0;des2=0;p=0;
		    dir=1;
			cin>>atk>>y>>r;
			if(y<a[1])
			{
				des=1;
				des0=1;
				p=1;
			}
			if(y>a[n])
			{
				cout<<atk<<" ";
				continue;
			}
			for(int po=1;po<=n;po++)
		{
			if(p==1)
			{
				break;
			}
			if(a[po]<y&&y<a[po+1])
			{
				des=po+1;
				des0=des;
				break;
			}
		}
	while(r>0)
{
	if(des2!=0&&des!=0&&b[des1]>atk&&b[des2]>atk)
	{
		break;
	}
if(r<dis(a[des]-y))
			{
				break;
			}
		
while(b[des]<=atk&&des<n+1&&des>0&&r>0)
		{
					atk+=b[des];
					r=r-dis(a[des]-y);
					y=a[des];
					des=des+dir;
					if(dir==1)
					{
						des1=des;
					}
					else
					{
						des2=des;
					}
				}	
				if(des>n||des<1||r<0)
			{break;
			}
				r=r-dis(a[des]-y);y=a[des];
				if(des2!=0&&dir==1)
				{
					dir*=-1;
					des=des2;
					continue;
				}	
				if(dir==-1)
				{
					dir*=-1;
					des=des1;
					continue;
				}
				dir*=-1;	
				des=des0+dir;
			    	}	
			    	if(j!=n)
			    	{
			    		cout<<atk<<" ";
					}
					if(j==n)
					{
						cout<<atk;
					}
		}
		cout<<endl;
	}
	return 0;
}
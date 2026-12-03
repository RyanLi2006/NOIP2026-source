#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,q,b,y,r;
struct nobe
{
	int a,x,id;
}d[200005];

bool cmp(nobe a,nobe b)
{
	return a.x<b.x;
}

int std1(int b,int y,int r,int f)
{
	if(f==1)
	{
		for(int i=1;i<=q;i++)
		{
			//cout<<d[i].x<<" "<<b<<" ";
			if(d[i].x>y&&d[i].id!=1)
			{
				//cout<<d[i].x<<" "<<b<<" ";
				if(r-(d[i].x-y)<0)
				{
					return b;
				}
				else if((b-d[i].a)>=0)
				{
					//cout<<d[i].x<<" "<<b<<" ";
					return std1(b+d[i].a,d[i].x,r-(d[i].x-y),f);
					d[i].id=1;
				}
				else return std1(b,d[i].x,r-(d[i].x-y),-f);
			}
		}
		return b;
	}
	else
	{
		for(int i=q;i>=1;i--)
		{
			//cout<<d[i].x<<" "<<b<<" ";
			if(d[i].x<y&&d[i].id!=1)
			{
				//cout<<d[i].x<<" "<<b<<" ";
				if(r-(y-d[i].x)<0)
				{
					return b;
				}
				else if((b-d[i].a)>=0)
				{
					//cout<<d[i].x<<" "<<b<<" ";
					return std1(b+d[i].a,d[i].x,r-(y-d[i].x),f);
					d[i].id=1;
				}
				else return std1(b,d[i].x,r-(y-d[i].x),-f);
			}
		}
		return b;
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
		for(int i=1;i<=n;i++)cin>>d[i].a;
		for(int i=1;i<=n;i++)cin>>d[i].x;
		sort(d+1,d+n+1,cmp);
		/*for(int i=1;i<=n;i++)
		{
			cout<<d[i].x<<" "<<d[i].a<<"   ";
		}
		cout<<"\n";*/
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			cout<<" "<<std1(b,y,r,1)<<"\n";
			for(int j=1;j<=n;j++)d[j].id=0;
		}
	}
	return 0;
}

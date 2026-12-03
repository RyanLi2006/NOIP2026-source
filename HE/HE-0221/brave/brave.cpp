#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct Node{
	int a,x;
}f[500005];
int c,t,n,q;
ll b,y,r;
bool flag;
void right()
{
	for(int i=1;i<=n;i++)
	{
		if(r<=0)
			break;
		if(f[i].x>=y)
		{
			r-=(f[i].x-y);
			if(r<0)
				break;
		    y=f[i].x;
			if(b>=f[i].a)
				b+=f[i].a;
			else
			{
				flag=false;
				break;
			}
		}
	}
}
void left()
{
	for(int i=n;i>0;i--)
	{
		if(r<=0)
			break;
		if(f[i].x<y&&r>f[i].x-y)
		{	
			r-=(y-f[i].x);
			if(r<0)
				break;
			y=f[i].x;
			if(b>=f[i].a)
			{
				b+=f[i].a;
			}
			else
			{
				flag=true;
				break;
			}	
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
		for(int i=1;i<=n;i++)
			cin>>f[i].a;
		for(int i=1;i<=n;i++)
			cin>>f[i].x;	
		while(q--)
		{
			cin>>b>>y>>r;
			if(y>f[n].x)
			{
				cout<<b<<" ";
				continue;
			}
			flag=true;
			while(r>0)
			{
				
				if(flag)
				{
					right();
				}
				else
				{
					left();
				}
				if((flag&&y>=f[n].x)||(!flag&&y<=f[1].x))
				{
					break;
				}	
				
			}
			cout<<b<<" ";
		} 
		cout<<"\n";
	}
	return 0;
}

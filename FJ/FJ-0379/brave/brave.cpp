#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
int c,T,n,q;
class node
{
public:
	int a,x;
}m[500006];
int b,y,t;
int find(int y)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
		int tmp=m[mid].x;
		if(tmp>y)
		{
			r=mid;
		}
		else l=mid+1;
	}
	return l;
}
signed main(void)
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>m[i].a;
		for(int i=1;i<=n;i++)cin>>m[i].x;
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>t;
			int now=y;
			int flag=0;
			int c=0,d=0,l=0,r=0;
			int id=find(y);
			if(m[id].x<y)id++;
			l=id-1;
			while(t)
			{
				if(flag==0)
				{
					if(id>=n+1)break;
					if(t>=(m[id].x-now))
					{
						t-=(m[id].x-now);
						now=m[id].x;
						if(b>=m[id].a)
						{
							c++;b+=m[id].a;
						}
						else
						{
							flag=1;
							if(d==1&&c==0)break;
							r=id;c=0;
							id=l;
							d=1;
							continue;
						}
						id++;
					}
					else break;
				}
				else
				{
					if(id<=0)break;
					if(t>=now-m[id].x)
					{
						t-=(now-m[id].x);
						now=m[id].x;
						if(b>=m[id].a)
						{
							c++;b+=m[id].a;
						}
						else
						{
							flag=0;
							if(d==1&&c==0)break;
							l=id;c=0;
							id=r;
							d=1;
							continue;
						}
						id--;
					}
					else break;
				}
			}
			t=0;
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}

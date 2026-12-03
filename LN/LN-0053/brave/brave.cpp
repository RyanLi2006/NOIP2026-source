#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,sround=1;
struct pp
{
	long long a,x;
	bool del;
}m[514514];
bool cmp(pp a,pp b)
{
	return a.x<b.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>m[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>m[i].x;
		}
		sort(m+1,m+n+1,cmp);
		while(q--)
		{
			cin>>b>>y>>r;
			long long p=-1,tt=0;
			for(int i=1;i<=n;i++)
			{
				if(m[i].x>y)
				{
					p=i;
					r-=m[i].x-y;
					break;
				}
			}
			while(r>=0)
			{
				if(p<1 || p>n || tt>n)break;
				r-=abs(m[p].x-m[p-sround].x);
				if(m[p].del==0)
				{
					if(b>=m[p].a)
					{
						b+=m[p].a;
						m[p].del=1;
						tt=0;
					}
					else
					{
						tt++;
						if(sround==1)sround=-1;
						else sround=1;
					}
				}
				p+=sround;
			}
			cout<<b<<' ';
			sround=1;
			for(int i=1;i<=n;i++)
			{
				m[i].del=0;
			}
		}
		cout<<'\n';
	}
	return 0;
}

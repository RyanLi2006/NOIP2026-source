#include<bits/stdc++.h>
using namespace std;
int t,ccc;
long long n,q,a[500005],bb[500005],z,xx;
void f(long long b,long long y,long long r)
{
	int p=1,pd=0;
	while(r>0)
	{
		if(pd>=2)
		{
			cout<<b<<" ";
			return;
		}
		r--;
		if(p==1)
		{
			y++;
		}
		else
		{
			y--;
		}
		if(p==1&&y>z)
		{
			cout<<b<<" ";
			return;
		}
		if(y<xx&&p==0)
		{
			cout<<b<<" ";
			return;
		}
		if(a[y]!=0)
		{
			if(b>=a[y])
			{
				pd=0;
				b+=a[y];
			}
			else
			{
				pd++;
				if(p==1)
				{
					p=0;
				}
				else
				{
					p=1;
				}
			}
		}
	}
	cout<<b<<" ";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ccc>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(bb,0,sizeof(bb));
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>bb[i];
		}
		for(int i=1;i<=n;i++)
		{
			long long zzz;
			cin>>zzz;
			xx=min(xx,zzz);
			z=max(z,zzz);
			a[zzz]=bb[i];
		}
		for(int i=1;i<=q;i++)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			f(b,y,r);
		}
		cout<<endl;
	}
	return 0;
} 

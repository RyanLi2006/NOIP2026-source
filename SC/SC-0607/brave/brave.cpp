#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,qq,x[N],a[N];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>qq;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[0]=-1e17,x[n+1]=1e17;
		while(qq--)
		{
			int b,y,r;
			bool op=false;
			cin>>b>>y>>r;
			int q=upper_bound(x,x+n+2,y)-x;
			int p=q-1,p1=0,p2=0,q1=n+1,q2=n+1;
			while(true)
			{
				if(!op)
				{
					if(q>n)
					{
						break;
					}
					r-=x[q]-y;
					if(r<0)
					{
						break;
					}
					y=x[q];
					if(b>=a[q])
					{
						b+=a[q];
						q++;
					}
					else
					{
						op=true;
					}
				}
				else
				{
					if(p<1)
					{
						break;
					}
					r-=y-x[p];
					if(r<0)
					{
						break;
					}
					y=x[p];
					if(b>=a[p])
					{
						b+=a[p];
						p--;
					}
					else
					{
						op=false;
					}
				}
				if(q==q2&&p==p2)
				{
					break;
				}
				p2=p1,q2=q1;
				p1=p,q1=q;
			}
			cout<<b;
			if(qq)
			{
				cout<<" ";
			}
		}
		if(t)
		{
			cout<<"\n";
		}
	}
	return 0;
}

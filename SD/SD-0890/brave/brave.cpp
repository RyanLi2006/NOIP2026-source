#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[200001],x[200001],b,y,r;
int main()
{	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{	cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{	cin>>b>>y>>r;
			bool d=1;
			int ll=0,rr=0;
			for(int i=1;i<=n;i++)
				if(x[i]>y)
				{	ll=i-1;
					rr=i;
					break;
				}
			if(ll && rr)
			{	while(r>0)
				{	if(d)
					{	if(x[rr]-y>r)
						{	r=-1;
							break;
						}
						if(b<a[rr])
						{	r-=(x[rr]-y)*2;
							d=0;
						}
						else
						{	r-=x[rr]-y;
							b+=a[rr];
							y=x[rr];
							rr++;
						}
					}
					else
					{	if(y-x[ll]>r)
						{	r=-1;
							break;
						}
						if(b<a[ll])
						{	r-=(y-x[ll])*2;
							d=1;
						}
						else
						{	r-=y-x[ll];
							b+=a[ll];
							y=x[ll];
							ll--;
						}
					}
					if(rr>n || ll<1 || b<a[ll] && b<a[rr])
						break;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}

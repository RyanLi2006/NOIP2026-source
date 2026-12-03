#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500001],x[500001],b,y,r,v,ne,re;bool flag[500001];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>r,v=1,ne=0,re=0;
			memset(flag,0,sizeof(flag));
			for(int i=1;i<=n&&ne==0;i++)
				if(y<x[i])
					ne=i;
			if(ne==0)
			{
				cout<<b<<" ";
				continue;
			}
			while(r>=(x[ne]-y)/v&&re<2&&ne>0&&ne<=n)
			{
				if(flag[ne]==0)
				{
					if(b>=a[ne])
						flag[ne]=1,b=b+a[ne],re=0;
					else
						v=-v,re++;
				}
				r=r-(x[ne]-y)/v,y=x[ne],ne=ne+v;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

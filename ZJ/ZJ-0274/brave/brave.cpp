#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long d[500010][4],g,z,ti,b[500010];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=9)
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;++i)
			  cin>>d[i][0];
			for(int i=1;i<=n;++i)
			{
				cin>>d[i][1];
				b[i]=d[i][1];
			}
			d[1][2]=-1;
			for(int i=2;i<=n;++i)
			  d[i][2]=i-1;
			d[n][3]=-1;
			for(int i=1;i<n;++i)
			  d[i][3]=i+1;
			while(q--)
			{
				cin>>g>>z>>ti;
				int di=3;
				int id=lower_bound(b+1,b+n+1,z)-b,p,q;
				int sum=0;
//				cout<<id<<'\n';
				if(id==n+1)
				{
					cout<<g<<' ';
					continue;
				} 
				if(ti<d[id][1]-z) 
				{
					cout<<g<<' ';
					continue;
				}
				ti-=(d[id][1]-z);
				if(g>=d[id][0])
				{
					g+=d[id][0];
					d[d[id][2]][3]=d[id][3];
					if(d[id][3]!=-1) d[d[id][3]][2]=d[id][2];
				}
				else di=5-di;
				p=q=id;
				while(1)
				{
					p=d[p][di];
					if(p==-1) break;
					if(ti<abs(d[p][1]-d[q][1])) break;
					ti-=abs(d[p][1]-d[q][1]);
					if(g>=d[p][0])
					{
						sum=0;
						g+=d[p][0];
						if(d[p][2]!=-1) d[d[p][2]][3]=d[p][3];
						if(d[p][3]!=-1) d[d[p][3]][2]=d[p][2];
					}
					else 
					{
						di=5-di;
						sum++;
						if(sum==2) break;
					}
					q=p;
				}
				cout<<g<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
//AFO

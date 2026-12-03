//SN-0159 宋嘉祥 西安市高新第二高级中学 
#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,r,f;
long long a[600005],x[600005];
struct{
	int s=0,g;
	long long h;
}p[600005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin>>x[j];
		}
		for(int j=1;j<=n;j++)
		{
			p[x[j]].h=a[j];
			p[x[j]].g=i;
			p[x[j]].s=0;
		}
		for(int j=1;j<=q;j++)
		{
			cin>>b>>y>>r;
			f=1;
			for(int z=1;z<=r;z++)
			{
				if(f==1)
				{
				    y++;
				}
				else
				{
					y--;
				}
				if(p[y].h!=0 && p[y].s!=j && p[y].g==i)
				{
					if(p[y].h<=b)
					{
						b+=p[y].h;
						p[y].s=j;
						//cout<<p[1].h<<" "<<p[1].g;
					}
					else
					{
						if(f==1)
						{
							f=0;
						}
						else
						{
							f=1;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}

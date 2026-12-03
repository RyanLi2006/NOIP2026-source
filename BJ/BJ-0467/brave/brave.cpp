#include <bits/stdc++.h>
using namespace std;
const int Nmax=5e5+7;
int n,q;
int c,t;
struct Node{
	int t,pos;
	int b,y,r;
}a[Nmax];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].t;
		}
		int res=0;
		for(int i=1;i<=n;i++)
		{
			int x;
			cin>>x;
			if(x<=0&&i==1)
			{
				res=abs(x);
			}
			a[x+res+1].pos=1;
		}
		for(int i=1;i<=q;i++)
		{
			cin>>a[i].b>>a[i].y>>a[i].r;
		}
		for(int i=1;i<=q;i++)
		{
			int nowx=a[i].y;
			int be=a[i].b;
			int dir=1;
			if(a[i].y>=n&&a[n].pos!=1)
			{
				cout<<a[i].b<<" ";
				continue;
			}
			for(int j=1;j<=a[i].r;j++)
			{
				// printf("i=%d j=%d nowx=%d be=%d\n",i,j,nowx,be);
				if(j==a[i].r)
				{
					cout<<be<<" ";
					break;
				}
				if(a[nowx].pos==0)
				{
					nowx+=dir;
				}
				else
				{
					if(a[nowx].t<=be)
					{
						nowx+=dir;
						be+=a[nowx].t;
					}
					else
					{
						dir=-1;
						nowx+=dir;
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,t; 
int n,q;
int a[N];
int x[N];
bool p[N];
ll b,y,r;
int nxt;
bool pp;
int cnt;
int erfen1(int y)//+
{
	int l=1,pr=n;
	int mid=(l+pr)>>1;
	while (l<pr)
	{
		mid=(l+pr)>>1;
		if (x[mid]<=y)
		{
			l=mid+1;
		}
		else
		{
			pr=mid;
		}
	}
	return l;
}
int erfen2(int y)//-
{
	int l=1,pr=n;
	int mid=(l+pr)>>1;
	while (l<pr)
	{
		mid=(l+pr)>>1;
		if (x[mid]<y)
		{
			l=mid+1;
		}
		else
		{
			pr=mid;
		}
	}
	return l-1;
}
int main()
{
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while (t--)
	{
		cnt=0;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for (int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			if (y>x[n])
			{
				cout<<b<<" ";
				continue;
			}
			pp=1;
			cnt=0;
			memset(p,0,sizeof(p));
			nxt=erfen1(y);
			while (r>=abs(x[nxt]-y))
			{//第nxt个，坐标是x[nxt],攻击是a[nxt]
				if (pp)
				{
					nxt=erfen1(y);//+
				}
				else
				{
					nxt=erfen2(y);//-
				}
				if (r<abs(x[nxt]-y))
				{
					break;
				}
				r-=abs(x[nxt]-y);//走
				y=x[nxt];
				if (p[nxt])//打过 
				{
					if ((y==x[1])||(y==x[n]))
					{
						break;
					}
					continue;
				}
				else
				{//打
					if (b>=a[nxt])//赢 
					{
						b+=a[nxt];
						cnt=0;
						p[nxt]=1;
					}
					else
					{
						pp^=1;//转向
						cnt++;
						if (cnt>=2)
						{
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

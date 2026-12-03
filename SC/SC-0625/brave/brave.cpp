#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q;
int a[N];
int x[N];
int ok[N];
void init()
{
	for(int i=0;i<=n+1;i++)
	{
		ok[i]=0; 
		x[i]=0;
		a[i]=0; 
	}
} 
void solve()
{
	cin>>n>>q;
	init();
	for(int i=1;i<=n;i++)
		cin>>a[i]; 
	for(int i=1;i<=n;i++)
		cin>>x[i];
	for(int i=1;i<=q;i++)
	{
		long long b;
		int y,r;
		cin>>b>>y>>r;
		int las=0,dir=1;
		if(y<x[1])
		{
			r-=(x[1]-y);
			y=1;
		}
		else if(y>x[n])
		{
			cout<<b<<" ";
			continue;
		}
		else
		{
			for(int i=1;i<=n;i++)
			{
	//			cout<<x[i]<<" "<<y<<" "<<x[i-1]<<";";
				if(x[i]>=y&&x[i-1]<y)
				{
//					cout<<"!!!"<<i<<"\n";
					r-=(x[i]-y);
					y=i;
					break;
				}
			}
		}
//		cout<<r<<" "<<y<<"\n";
		int lass=y;
		while(r>=0&&1<=y&&y<=n)
		{
			if(b>=a[y])
			{
				ok[y]=i;
				b+=a[y]; 
			}
			else
			{
				if(las==1||lass==0)
					break;
				las=1;
				dir=-dir;
				r-=x[y]-x[lass-1];
				y=lass;
			}
			if(dir==1)
			{
				y++;
				r-=x[y]-x[y-1];
				while(ok[y]==i)
				{
					if(y==n)
						break;
					y=y+1;
					r-=x[y]-x[y-1];
				}
			}
			else
			{
				y--;
				r-=x[y+1]-x[y];
				while(ok[y]==i)
				{
					if(y==0)
						break;
					y=y-1;
					r-=x[y+1]-x[y];
				}
			}
//			cout<<r<<" "<<y<<"\n";
		} 
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0; 
} 
//T2调太久了，没时间做T3T4的骗分了（其实是没调出来），祝好吧。
//这周都没睡好，学校一直让学文化课 ，根本没时间学OI[大哭]
//最后5min了，有点绝望，还没调出来，估分[100,140](第一题不挂的话) 
//第一次参加NOIP祭。。。。。。 
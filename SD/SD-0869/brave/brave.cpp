#include<bits/stdc++.h>
#define ll long long
using namespace std;
int a[500005],x[500005];
bitset<500005> vis;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			ll b,y,r,p,dir=1,cnt=0,upd=0,strt=n+1;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++)
			{
				vis[i]=0;
			}
			for(int i=1;i<=n;i++)
			{
				if(x[i]>y)
				{
					strt=i;
					r-=(x[i]-y);
					break;
				}
			}
			/*
			cout<<"#####\n";
			cout<<strt<<"\n";
			*/
			for(int i=strt;i>=1&&i<=n&&r>=0;i+=dir)
			{
				if(r<0)
				{
					break;
				}
				if(upd>=10)
				{
					break;
				}
				if(vis[i])
				{
					r-=abs(x[i+dir]-x[i]);
					continue;
				}
				if(b>=a[i])
				{
					upd=0;
					b+=a[i];
					vis[i]=1;
					/*
					cout<<"Kill "<<i<<"\n";
					cout<<"Time:"<<r<<"\n";
					cout<<"Points:"<<b<<"\n";
					cout<<"Dir:"<<dir<<"\n";
					*/
				}
				else
				{
					/*
					cout<<"Defeated by "<<i<<"\n";
					cout<<"Time:"<<r<<"\n";
					cout<<"Points:"<<b<<"\n";
					cout<<"Dir:"<<dir<<"\n";
					*/
					dir*=(-1);
					upd++;
				}
				r-=abs(x[i+dir]-x[i]);
			}
			cout<<b;
			if(q!=0)
			{
				cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/


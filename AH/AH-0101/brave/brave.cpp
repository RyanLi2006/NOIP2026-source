#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 600010
int c,T;
struct M
{
	int val,pos;
};
M a[N];
map<int,int>mpn;
bool comp(M x,M y)
{
	return x.pos<y.pos;
}
signed main()
{
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);	
cin>>c>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		memset(a,0,sizeof(a));
		mpn.clear();
		for(int i=1;i<=n;i++)
			cin>>a[i].val;
		for(int i=1;i<=n;i++)
			cin>>a[i].pos;
		sort(a+1,a+n+1,comp);
		for(int i=1;i<=n;i++)
			mpn[a[i].pos]=a[i].val;
		while(q--)
		{
			map<int,int>mp;
			mp=mpn;
			int b,y,r;
			cin>>b>>y>>r;
			int f=1;
			while(true)
			{
				if(mp.empty())
				{
					cout<<b<<' ';
					break;
				}
				int flag=0;
				if(y<=(*mp.begin()).first and !f)
				{
					cout<<b<<' ';
					break;
				}
				auto x=mp.lower_bound(y);
				if(x==mp.end() and f)	
				{
					cout<<b<<' ';
					break;
				}
				if(f)
				{
					int data=(*x).first-y;
					if(r<data)	
					{
						cout<<b<<' ';
						break;
					}
					r-=data;
					if(b<(*x).second)
					{
						if(flag)
						{
							cout<<b<<' ';
							break;
						}
						flag++;
						f=f^1;
						y=(*x).first;
						continue;
					}
					else
					{
						y=(*x).first;
						b+=(*x).second;
						mp.erase(x);
					}
				}
				else
				{
					x--;
					int data=y-(*x).first;
					if(r<data)	
					{
						cout<<b<<' ';
						break;
					}
					r-=data;
					if(b<(*x).second)
					{
						if(flag)
						{
							cout<<b<<' ';
							break;
						}
						flag++;
						f=f^1;
						y=(*x).first;
						continue;
					}
					else
					{
						y=(*x).first;
						b+=(*x).second;
						mp.erase(x);
					}
				}
			}
		}
		cout<<'\n';
	}
return 0;
}

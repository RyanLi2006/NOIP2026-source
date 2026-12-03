#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+5;
int c,t;
int n,q;
vector<int>a(MAXN);
vector<int>x(MAXN);
bitset<MAXN>vis;
int bs(int yy)
{
	int l=1,r=n,mid,an=1;
	while(l<=r)
	{
		mid=l+(r-l)/2;
		if(yy<x[mid])
		{
			an=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return an;
}
void solve(int b,int y,int r)
{
	set<int>fail;
	vis.reset();
	bool fx=1;//方向 
	int nxt=bs(y);
	if(y>x[n])
	{
		cout<<b<<' ';
		return;
	}
	int jb=0;
	while(r&&jb!=n)
	{
		if(fx==1)
		{
			if(nxt==n+1)
			{
				cout<<b<<" ";
				return;
			}
			int needtime=x[nxt]-y;
			if(needtime<=r)
			{
				r-=needtime;
				y=x[nxt];
				if(vis[nxt]==1)
				{
					continue;
				}
				else
				{
					if(b>=a[nxt])
					{
						vis.set(nxt);
						jb++;
						b+=a[nxt];
						nxt++;
						continue;
					}
					else
					{
						if(fail.size()!=0&&(!(fail.find(nxt)!=fail.end())))
						{
							cout<<b<<" ";
							return;
						}
						fail.insert(nxt);
						fx=0;
						nxt--;
						continue;
					}
					
				}
			}
			else 
			{
				cout<<b<<' ';
				return;
			}
		}
		else
		{
			if(nxt==0)
			{
				cout<<b<<" ";
				return;
			}
			int needtime=y-x[nxt];
			if(needtime<=r)
			{
				r-=needtime;
				y=x[nxt];
				if(vis[nxt]==1)
				{
					continue;
				}
				else
				{
					if(b>=a[nxt])
					{
						vis.set(nxt);
						jb++;
						b+=a[nxt];
						nxt--;
						continue;
					}
					else
					{
						if(fail.size()!=0&&fail.find(nxt)==fail.end())
						{
							cout<<b<<" ";
							return;
						}
						fail.insert(nxt);
						fx=1;
						nxt++;
						continue;
					}
					
				}
			}
			else 
			{
				cout<<b<<' ';
				return;
			}
		}
	}
	cout<<b<<" ";
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		x[0]=-1e18,x[n+1]=1e18;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			solve(b,y,r);
		}
		cout<<'\n';
	}
	return 0;
}//11:36
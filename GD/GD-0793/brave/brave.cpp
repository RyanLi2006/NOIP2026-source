#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+100;
int c,T;
int n,q;
int a[MAXN];
int x[MAXN];
bool first=false;
int solve(int last,int st_idx,int flag,int b,int r,int y,int ok)
{
	if (!flag)
	{
		if (r<0)
		{
			return b;
		}
		else
		{
			for (int i=st_idx;i<=n;++i)
			{
				if (r-(x[i]-y)>=0)
				{
					if (b>=a[i])
					{
						r-=(x[i]-y);
						y=x[i];
						b+=a[i];
						ok=1;
					}
					else
					{
						if (last==-1)
						{
							r-=(x[i]-y);
							y=x[i];
							r-=(y-x[st_idx-1]);
							y=x[st_idx-1];
							if (ok==1)
							{
								return solve(i,st_idx-1,true,b,r,y,0);
							}
							else if (ok==0)
							{
								return solve(i,st_idx-1,true,b,r,y,-1);
							}
							else
							{
								return b;
							}
						}
						else
						{
							r-=(x[i]-y);
							y=x[i];
							r-=(y-x[st_idx]);
							y=x[st_idx];
							if (ok==1)
							{
								return solve(i,last,true,b,r,y,0);
							}
							else if (ok==0)
							{
								return solve(i,last,true,b,r,y,-1);
							}
							else
							{
								return b;
							}
						}
							
					}	
				}	
			}
		}
	}
	if (flag) // go back
	{
		if (r<0)
		{
			return b;
		}
		else
		{
			for (int i=st_idx;i>=0;--i)
			{
				if (r-abs(x[i]-y)>=0)
				{
					if (b>=a[i])
					{
						r-=abs(x[i]-y);
						y=x[i];
						b+=a[i];
						ok=1;
					}
					else
					{
						r-=abs(x[i]-y);
						y=x[i];
						r-=abs(y-x[st_idx]);
						y=x[st_idx];
						if (ok==1)
						{
							return solve(i,last,false,b,r,y,0);
						}
						else if (ok==0)
						{
							return solve(i,last,false,b,r,y,-1);
						}
						else
						{
							return b;
						}
					}	
				}	
			}
		}
	}
	return b;
}
signed main()
{
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		int b,y,r;
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			cin>>b>>y>>r;
			first=true;
			int y1=lower_bound(x+1,x+n+1,y)-x;
			if (y1>n)
			{
				cout<<b;
				if (q>0) cout<<" "; 
			}
			else
			{
				int st_idx=y1;
				bool flag=false;
				r-=abs(y-x[st_idx]);
				y=x[st_idx];
				cout<<solve(-1,st_idx,flag,b,r,y,0);
				if (q>0) cout<<" ";
			}
		} 
		cout<<endl;	
	}
	return 0;
}
/*
1 1 1 1 1 6 (115)
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

*/

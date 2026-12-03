#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q;
int a[N],x[N],b[N],y[N],r[N];
bool dir=1,vis[N];
int find_up(int m)
{
	int l=1,r=n;
	int ans;
	while(l<=r)
	{
		int mid=l+(r-l)/2;
		if(x[mid]<m)
		{
			l=mid+1;
		}
		else
		{
			ans=mid;
			r=mid-1;
		}
	}
	return ans;
}
int find_down(int m)
{
	int l=1,r=n;
	int ans;
	while(l<=r)
	{
		int mid=l+(r-l)/2;
		if(x[mid]<=m)
		{
		    ans=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;	
}
void solve1()
{
		for(int i=1;i<=q;i++)
		{
			dir=1;
			for(int i=1;i<=n;i++)
			{
				vis[i]=0;
			}
			int bnow=b[i];
			int cur=y[i];
			int ti=0;
			if(cur>x[n])
			{
				cout<<bnow<<' ';
				continue;
			}
			int p=find_up(cur),q=find_down(cur);
			while(ti<=r[i])
			{
				if(bnow<a[p]&&bnow<a[q])
				{
					break;
				}
				if(dir)
				{
					if(cur>x[n])
					{
						break;
					}
					int nxt=p;
					if(vis[nxt])
					{
						while(vis[nxt]==1)
						{
							nxt++;
						}
					}
					int dis=abs(x[nxt]-cur);
					cur=x[nxt];
					ti+=dis;
					if(ti<=r[i])
					{
						if(bnow>=a[nxt])
						{
							bnow+=a[nxt];
							vis[nxt]=1;
							cur++;
							ti++;
							p++;
						}
						else
						{
							dir=0;
							cur--;
							ti++;
						}
					}
				}
				else
				{
					if(cur<x[1])
					{
						break;
					}
					int nxt=q;
					if(vis[nxt])
					{
						while(vis[nxt]==1)
						{
							nxt--;
						}
					}
					int dis=abs(x[nxt]-cur);
					cur=x[nxt];
					ti+=dis;
					if(ti<=r[i])
					{
						if(bnow>=a[nxt])
						{
							bnow+=a[nxt];
							vis[nxt]=1;
							cur--;
							ti++;
							q--;
						}
						else
						{
							dir=1;
							cur++;
							ti++;
						}
					}
				}
			}
			cout<<bnow<<' ';
		}
		cout<<endl;	
}
void solved()
{
	for(int i=1;i<=q;i++)
	{
		int bnow=b[i];
		int ti=0;
		int cur=y[i];
		int nxt=1;
		while(ti<=r[i])
		{
			int dis=x[nxt]-cur;
			ti+=dis;
			cur=x[nxt];
			if(ti<=r[i])
			{
				if(bnow<a[nxt])
				{
					break;
				}
				else
				{
					bnow+=a[nxt];
					nxt++;
				}
			}
		}
		cout<<bnow<<' ';
	}
	cout<<endl;
}
int read()
{
	int a=0,b=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') b*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		a=a*10+c-'0';
		c=getchar();
	}
	return a*b;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read();
	int t=read();
	while(t--)
	{
		n=read();
		q=read();
		bool flagd=1;
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		for(int i=1;i<=n;i++)
		{
			x[i]=read();
		}
		for(int i=1;i<=q;i++)
		{
			b[i]=read();y[i]=read();r[i]=read();
			if(y[i]>x[1])
			{
				flagd=0;
			}
		}
		if(flagd)
		{
			solved();
		}
		else
		{
			solve1();
		}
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
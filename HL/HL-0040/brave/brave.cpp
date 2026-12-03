#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
struct point{
	int atk,id,flag;
}a[N];
int op;
void dfs(int b,int y,int r,int dr,int n)
{
	if(dr==1)
	{
		if(y>=a[n].id) 
		{
			op=b;
			return ;
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i].flag==1&&a[i].id>y)
			{
				if(r-a[i].id+y<0)
				{
					op=b;
					return ;
				}
				if(a[i].atk>b) dfs(b,a[i].id,r-a[i].id+y,0,n);
				else
				{
					dfs(b+a[i].atk,a[i].id,r-a[i].id+y,1,n);
					a[i].flag=0;
				}
				break;
			}
		}
	}
	else
	{
		if(y<=a[1].id) 
		{
			op=b;
			return ;
		}
		for(int i=n;i>=1;i--)
		{
			if(a[i].flag==1&&a[i].id<y)
			{
				if(r+a[i].id-y<0)
				{
					op=b;
					return ;
				}
				if(a[i].atk>b) dfs(b,a[i].id,r+a[i].id-y,1,n);
				else
				{
					dfs(b+a[i].atk,a[i].id,r+a[i].id-y,0,n);
					a[i].flag=0;
				}
				break;
			}
		}
	}
	return ;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c1,t;
	cin>>c1>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].atk;
			a[i].flag=1;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].id;
		}
		for(int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++)
			{
				a[i].flag=1;
			}
			dfs(b,y,r,1,n);
			cout<<op<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

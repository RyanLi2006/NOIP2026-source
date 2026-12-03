#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int z=5e5+9;
int c,t;
int n,q;
bool book[z];
struct node
{
	int a,x,id;
}e[z];
int b[z],y[z],r[z];
bool cmp(node a,node b)
{
	return a.x<b.x;
}
int dfs(int x)
{
	int l=1,r=n+1;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(e[mid].x>x) r=mid;
		else if(e[mid].x<x) l=mid+1;
		if(e[mid].x==x)
			return mid;
	}
	return l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>e[i].a;
		for(int i=1;i<=n;i++) cin>>e[i].x;
		for(int i=1;i<=n;i++) e[i].id=i,book[i]=0;
		sort(e+1,e+1+n,cmp);
		for(int i=1;i<=q;i++)
			cin>>b[i]>>y[i]>>r[i];
		int cnt=1;
		for(int i=1;i<=q;i++)
		{
			int t1=y[i],t2=b[i];
			cnt=1;
			for(int j=0;j<=r[i];)
			{
				if(cnt==1)
				{
					int t3=dfs(t1);
					while(book[e[t3].id]==1)
					{
						t3++;
						if(t3>n) break;
						if(j+(e[t3].x-t1)>r[i])
						{
							break;
						}
					}
					if(j+(e[t3].x-t1)>r[i]||t3>n)
					{
						cout<<t2<<' ';
						break;
					}
					if(j+(e[t3].x-t1)<=r[i]&&book[e[t3].id]==0)
					{
						j+=(e[t3].x-t1);
						t1=e[t3].x;
						if(e[t3].a>t2)
						{
							cnt=-1;
						}
						else
						{
							t2+=e[t3].a;
							book[e[t3].id]=1;
						}
					}
					else if(book[e[t3].id]==1)
					{
						cout<<t2<<' ';
						break;
					}
				}
				else
				{
					int t3=dfs(t1)-1;
					while(book[e[t3].id]==1)
					{
						t3--;
						if(t3<1) break;
						if(j+(e[t3].x-t1)>r[i])
						{
							break;
						}
					}
					if(j+(t1-e[t3].x)>r[i]||t3<1)
					{
						cout<<t2<<' ';
						break;
					}
					if(j+(t1-e[t3].x)<=r[i]&&book[e[t3].id]==0)
					{
						j+=(t1-e[t3].x);
						t1=e[t3].x;
						if(e[t3].a>t2)
						{
							cnt=1;
						}
						else
						{
							t2+=e[t3].a;
							book[e[t3].id]=1;
						}
					}
					else if(book[e[t3].id]==1)
					{
						cout<<t2<<' ';
						break;
					}
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
/*

*/




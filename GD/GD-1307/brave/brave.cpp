#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int b,y,r;
}t[500100];
int c,T,n,q,logn,a[500100],x[500100],sum[500100],stl[500100][20],str[500100][20];
bool cmp(node x,node y)
{
	return x.y<y.y;
}
void build()
{
	logn=log2(n);
	for(int j=1;j<=logn;j++)
	{
		int k=1<<j;
		for(int i=1;i+k-1<=n;i++)
		{
			int l=1<<(j-1);
			stl[i][j]=max(stl[i][j-1],stl[i+l][j-1]);
			str[i][j]=max(str[i][j-1],str[i+l][j-1]);
		}
	}
}
int getl(int x,int y)
{
	int i=log2(y-x+1);
	int j=1<<i;
	return max(stl[x][i],stl[y-j+1][i])+sum[n]-sum[y];
}
int getr(int x,int y)
{
	int i=log2(y-x+1);
	int j=1<<i;
	return max(str[x][i],str[y-j+1][i])+sum[x-1];
}
int check(int l,int r,int k,int id)
{
	if(id==1)
	{
		int ll=l;
		while(l<r)
		{
			int mid=l+r+1>>1;
			if(getr(ll,mid)<=k)
			{
				l=mid;
			}
			else
			{
				r=mid-1;
			}
		}
		//cout<<l<<endl;
		if(getr(ll,r)>k)
		{
			return l;
		}
		return l+1;
	}
	else
	{
		int rr=r;
		while(l<r)
		{
			int mid=l+r>>1;
			if(getl(mid,rr)<=k)
			{
				r=mid;
			}
			else
			{
				l=mid+1;
			}
		}
		//cout<<l<<' '<<r<<' '<<k<<endl;
		if(getl(l,rr)>k)
		{
			return l;
		}
		return l-1;
	}
}
void solve(int b,int y,int t)
{
	int pos=upper_bound(x+1,x+n+1,y)-x;
	int l=pos-1,r=pos,id=1;
	t-=(x[pos]-y);
	if(t<0)
	{
		cout<<b<<' ';
		return;
	}
	while(1)
	{
		//cout<<l<<' '<<r<<' '<<b<<' '<<t<<endl;
		if(b<getl(l,l)&&b<getr(r,r))
		{
			cout<<b<<' ';
			return;
		}
		if(id==1&&r==n+1)
		{
			cout<<b<<' ';
			return;
		}
		if(id==0&&l==0)
		{
			cout<<b<<' ';
			return;
		}
		if(id==1)
		{
			int pos=check(r,n,b,id);
			//cout<<getr(r,7)<<endl;
			if(x[pos]-x[r]>t)
			{
				int pos2=upper_bound(x+1,x+n+1,x[r]+t)-x-1;
				b+=sum[pos2]-sum[r-1];
				cout<<b<<' ';
				return;
			}
			else
			{
				if(pos==n+1)
				{
					b+=sum[n]-sum[r-1];
					cout<<b<<' ';
					return;
				}
				t-=(x[pos]-x[r]);
				b+=sum[pos-1]-sum[r-1];
				r=pos;
				id=0;
				if(x[r]-x[l]>t)
				{
					cout<<b<<' ';
					return;
				}
				else
				{
					t-=(x[r]-x[l]);
				}
			}
		}
		else
		{
			int pos=check(1,l,b,id);
			//cout<<getl(2,l)<<endl;
			if(x[l]-x[pos]>t)
			{
				int pos2=upper_bound(x+1,x+n+1,x[l]-t-1)-x;
				b+=sum[l]-sum[pos2-1];
				cout<<b<<' ';
				return;
			}
			else
			{
				if(pos==0)
				{
					b+=sum[l];
					cout<<b<<' ';
					return;
				}
				t-=(x[l]-x[pos]);
				b+=sum[l]-sum[pos];
				l=pos;
				id=1;
				if(x[r]-x[l]>t)
				{
					cout<<b<<' ';
					return;
				}
				else
				{
					t-=(x[r]-x[l]);
				}
			}
		}
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			str[i][0]=a[i]-sum[i-1];
			stl[i][0]=a[i]-(sum[n]-sum[i]);
		}
		/*for(int i=1;i<=n;i++)
		{
			cout<<str[i][0]<<' ';
		}
		cout<<endl;*/
		build();
		x[0]=-1e18;x[n+1]=1e18;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			int b,y,t;
			cin>>b>>y>>t;
			solve(b,y,t);
		}
		cout<<'\n';
	}
	return 0;
}
/*
O(q*30*30)=O(900q)
*/
/*
0 1
6 1
2 8 2 8 1 1
-6 -4 -2 0 2 4
6 -7 1000

0 1
6 4
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
*/
/*
1 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

0 1
6 1
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 2

0 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000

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

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/

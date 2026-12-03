#include<bits/stdc++.h>
using namespace std;
#define int long long
int _,__;
int n,q;
int a[500005],xx[500005];
int s[500005];
int b,yy,t;
int find(int x)
{
	int l=1,r=n;
	int mid=(l+r)>>1;
	while(l<=r)
	{
		if(xx[mid]>x)
		r=mid-1;
		if(xx[mid]<x)
		l=mid+1;
		mid=(l+r)>>1;
	}
	return mid;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>_>>__;
	while(__--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		for(int i=1;i<=n;i++)
		cin>>xx[i];
		for(int i=1;i<=q;i++)
		{
			cin>>b>>yy>>t;
			int l=find(yy),r=l+1;
			int turn=1;
			while(t>=0)
			{
				if(turn)
				{
					if(r>n||t<xx[r]-yy)
					break;
					t-=xx[r]-yy;
					yy=xx[r];
					if(a[r]<=b)
					{
						b+=a[r];
						r++;
					}
					else
					turn=0;
				}
				else
				{
					if(l<1||t<yy-xx[l])
					break;
					t-=yy-xx[l];
					yy=xx[l];
					if(a[l]<=b)
					{
						b+=a[l];
						l--;
					}
					else
					turn=1;
				}
				if(b<a[l]&&b<a[r])
				break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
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

3 1
17 12 100 4

*/

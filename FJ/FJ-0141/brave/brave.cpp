#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll v[600000],c[600000];
int C,T,n,q;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T)
	{
		T--;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		  cin>>v[i];
		for(int i=1;i<=n;i++)
		  cin>>c[i];
		ll x,y,t,l,r,zl,zr,mid;
		while(q)
		{
			q--;
			cin>>y>>x>>t;
			l=1;r=n;
			while(l<=r)
			{
				mid=(l+r)>>1;
				if(c[mid]<=x)
				  l=mid+1;
				else
				  r=mid-1;
			}
			l=r+1;t+=x-c[r];
			while(r<n)
			{
				zl=l;zr=r;
				while(r<n && t>=c[r+1]-c[r])
				{   
				    t-=c[r+1]-c[r];
				    if(y>=v[r+1])
					  y+=v[r+1];
					else
					{
						t-=c[r+1]-c[r];
						break;
					}
					r++;
				}
				if(t<c[r+1]-c[r] || r==n)
				  break;
				t-=c[r]-c[l];
				while(l>1&&t>=c[l]-c[l-1])
				{
					t-=c[l]-c[l-1];
					if(y>=v[l-1])
					  y+=v[l-1];
					else
					{
						t-=c[l]-c[l-1];
						break;
					}
					l--;
				}
				if(t<c[l]-c[l-1] || l==1)
				  break;
				t-=c[r]-c[l];
				if(zl==l&&zr==r)
				  break;
			}
			cout<<y<<' ';
		}
		cout<<'\n';
	}
	return 0;
}


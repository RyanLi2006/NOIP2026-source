#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,x,y,z,a[200010],b[200010],s[200010],mx[200010];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	if(c<=9||c==13||c==14||c>=18)
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>a[i],s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;i++)
				cin>>b[i];
			while(q--)
			{
				cin>>x>>y>>z;
				int l=lower_bound(b+1,b+1+n,y)-b-1,r=l+1;
				bool id=1,lst=0;
				while(1)
				{
					if(id)
					{
						if(r>n)
							break;
						if(x>=1e9)
						{
							int xx=upper_bound(b+1,b+1+n,y+z)-b-1;
							x+=s[xx]-s[r-1];
							break;
						}
						if(abs(y-b[r])<=z)
						{
							z-=abs(y-b[r]),y=b[r];
							if(x>=a[r])
								x+=a[r],r++,lst=0;
							else
							{
								if(lst)
									break;
								id=0,lst=1;
							}
						}
						else
							break;
					}
					else
					{
						if(l<1)
							break;
						if(x>=1e9)
						{
							int xx=lower_bound(b+1,b+1+n,y-z)-b;
							x+=s[l]-s[xx-1];
							break;
						}
						if(abs(y-b[l])<=z)
						{
							z-=abs(y-b[l]),y=b[l];
							if(x>=a[l])
								x+=a[l],l--,lst=0;
							else
							{
								if(lst)
									break;
								id=1,lst=1;
							}
						}
						else
							break;
					}
				}
				cout<<x<<" ";
			}
			cout<<'\n';
		}
	if(10<=c&&c<=12)
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>a[i],s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;i++)
				cin>>b[i];
			while(q--)
			{
				cin>>x>>y>>z;
				int l=lower_bound(b+1,b+1+n,y)-b-1,r=l+1;
				bool id=1,lst=0;
				while(1)
				{
					if(id)
					{
						if(r>n)
							break;
						if(x>=30)
						{
							int xx=upper_bound(b+1,b+1+n,y+z)-b-1;
							x+=s[xx]-s[r-1];
							break;
						}
						if(abs(y-b[r])<=z)
						{
							z-=abs(y-b[r]),y=b[r];
							if(x>=a[r])
								x+=a[r],r++,lst=0;
							else
							{
								if(lst)
									break;
								id=0,lst=1;
							}
						}
						else
							break;
					}
					else
					{
						if(l<1)
							break;
						if(x>=30)
						{
							int xx=lower_bound(b+1,b+1+n,y-z)-b;
							x+=s[l]-s[xx-1];
							break;
						}
						if(abs(y-b[l])<=z)
						{
							z-=abs(y-b[l]),y=b[l];
							if(x>=a[l])
								x+=a[l],l--,lst=0;
							else
							{
								if(lst)
									break;
								id=1,lst=1;
							}
						}
						else
							break;
					}
				}
				cout<<x<<" ";
			}
			cout<<'\n';
		}
	if(15<=c&&c<=17)
		while(t--)
		{
			cin>>n>>q,mx[0]=-1e18;
			for(int i=1;i<=n;i++)
				cin>>a[i],s[i]=s[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-s[i-1]);
			for(int i=1;i<=n;i++)
				cin>>b[i];
			while(q--)
			{
				cin>>x>>y>>z;
				if(abs(b[1]-y)>z||mx[1]>x)
				{
					cout<<x<<" ";
					continue;
				}
				int l=1,r=n;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(abs(b[mid]-y)<=z&&mx[mid]<=x)
						l=mid+1;
					else
						r=mid-1;
				}
				cout<<x+s[r]<<" ";
			}
			cout<<'\n';
		}
	return 0;
}
/*
g++ brave.cpp -o brave -std=c++14 -O2 -Wall
*/
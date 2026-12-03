#include <bits/stdc++.h>
using namespace std;
int c,t,a[5000005],n,q,p[5000005];
long long rf(long long x)
{
	int op=0;
	int l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(p[mid]<=x)
		{
			op=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return op;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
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
		for(int i=1;i<=n;i++)
		{
			cin>>p[i];
		}
		for(int i=1;i<=q;i++)
		{
			long long b,y,T;
			cin>>b>>y>>T;
			int l,r;
			l=rf(y);
			r=l+1;
			int x=1;
			while(T)
			{
				if(x==1)
				{
					while(b>=a[r]&&r<=n&&T>=p[r]-y)
					{
						b+=a[r];
						T-=(p[r]-y);
						y=p[r];
						r++;
					}
					if(r<=n&&b<a[r])
					{
						x=0;
					}
				}
				else
				{
					while(b>=a[l]&&l>=1&&T>=y-p[l])
					{
						b+=a[l];
						T-=(y-p[l]);
						y=p[l];
						l--;
					}
					if(l>=1&&b<a[l])
					{
						x=1;
					}
				}
				if(l<1||r>n)
				{
					break;
				}
				if(a[l]>b&&a[r]>b)
				{
					break;
				}
				if(x==1&&T<p[r]-y) break;
				if(x==0&&T<y-p[l]) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005],pz=1000000005,need[500005];
long long za[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long c,T,n,q,b,y,r;
	cin >> c >> T ;
	while(T)
	{
		T--;
		cin >> n >> q ;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i];
			za[i]=za[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			need[i]=max(need[i-1],a[i]-za[i-1]);
		} 
		for(int i=1;i<=n;i++)
		{
			cin >> x[i];
			x[i]+=pz;
		}
		for(int j=1;j<=q;j++)
		{
			cin >> b >> y >> r ;
			y+=pz;
			int R=lower_bound(x+1,x+n+1,y)-x,L=R-1;
			if(R==1)
			{
				int ll=0,rr=n;
				while(ll<rr)
				{
					int mid=(ll+rr+1)>>1;
					if(need[mid]<=b && x[mid]-y <= r)
					{
						ll=mid;
					}
					else rr=mid-1;
				}
				cout << b+za[ll] << ' ' ;
				continue;
			}
			bool z=1;
			while(r)
			{
				if(z)
				{
					r-=x[R]-y;
					y=x[R];
					if(r<0) break;
					if(b>=a[R]) b+=a[R],R++ ;
					else z=(!z);
				}
				else
				{
					r-=y-x[L];
					y=x[L];
					if(r<0) break;
					if(b>=a[L]) b+=a[L],L--;
					else z=(!z);
				}
				if(a[L]>b && a[R]>b) break;
				if(y<x[1]||y>x[n])
				{
					break;
				}
			}
			cout << b << ' ' ;
		}
		cout << '\n' ;
	}
	return 0;
}

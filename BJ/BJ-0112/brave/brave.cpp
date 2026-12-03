#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct node
{
	long long b,y,r;
}d[N];
long long a[N],x[N],s[N],e[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long n,q,i;
		cin>>n>>q;
		e[0]=-1e18;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			e[i]=max(e[i-1],a[i]-s[i-1]);
		}
		for(i=1;i<=n;i++)
			cin>>x[i];
		if(c==15||c==16||c==17)
		{
			for(i=1;i<=q;i++)
			{
				cin>>d[i].b>>d[i].y>>d[i].r;
				long long k1=upper_bound(x+1,x+n+1,d[i].y+d[i].r)-x-1,k2=upper_bound(e+1,e+n+1,d[i].b)-e-1;
				long long ans=d[i].b+s[min(k1,k2)];
				cout<<ans<<" ";
			}
			cout<<'\n';
			continue;
		}
		for(i=1;i<=q;i++)
		{
			cin>>d[i].b>>d[i].y>>d[i].r;
			if(d[i].y>x[n])
			{
				cout<<d[i].b<<" ";
				continue;
			}
			long long k=lower_bound(x+1,x+n+1,d[i].y)-x;
			long long l=k-1,r=k,tt=1;
			while(((tt==1&&r<=n)||(tt==0&&l>0))&&(d[i].b>=a[l]||d[i].b>=a[r]))
			{
				if(tt==1)
				{
					d[i].r-=x[r]-d[i].y;
					d[i].y=x[r];
					if(d[i].r<0)
						break;
					if(d[i].b>=a[r])
					{
						d[i].b+=a[r];
						r++;
					}
					else
						tt=0;
				}
				else
				{
					d[i].r-=d[i].y-x[l];
					d[i].y=x[l];
					if(d[i].r<0)
						break;
					if(d[i].b>=a[l])
					{
						d[i].b+=a[l];
						l--;
					}
					else
						tt=1;
				}
			}
			cout<<d[i].b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

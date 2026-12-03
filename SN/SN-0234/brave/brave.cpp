#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500010],x[500010],d[500010],sum[500010],mxa[500010];

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c>=10 && c<=12)
	{
		while(t--)
		{
			cin>>n>>q;
			int mx=0;
			for(int i=1;i<=n;i++) cin>>a[i],mx=max(mx,a[i]),sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++) cin>>d[i];
			int b,y,r;
			while(q--)
			{
				cin>>b>>y>>r;
				int tp=lower_bound(d+1,d+1+n,y)-d;
				for(int i=1;i<tp;i++) x[i]=d[i];
				for(int i=tp;i<=n;i++) x[i+1]=d[i];
				x[tp]=y;
				int ll=tp,rr=tp,fl=1;
				while(r)
				{
					if(b<a[rr] && b<a[ll-1]) break;
					if(b>=mx) 
					{
						if(fl)
						{
							int tp=upper_bound(x+rr+1,x+n+2,r+x[rr])-x-1;
							b+=sum[tp-1]-sum[rr-1];
							break;
						}
						else
						{
							int tp=lower_bound(x+1,x+ll,x[ll]-r)-x;
							b+=sum[ll-1]-sum[tp-1];
							break;
						}
					}
					if(fl==1)
					{
						if(rr==n+1) break; 
						if(r<x[rr+1]-x[rr]) 
						{
							break;
						}
						if(a[rr]<=b)
						{
							b+=a[rr];
							r-=(x[rr+1]-x[rr]);
							rr++;
						}
						else
						{
							fl=0;
							r-=(x[rr+1]-x[rr]);
							if(r<x[rr+1]-x[ll]) break;
							r-=(x[rr+1]-x[ll]);
						} 
					}
					else
					{
						if(ll==1) break;
						if(r<x[ll]-x[ll-1]) break;
						if(a[ll-1]<=b)
						{
							b+=a[ll-1];
							r-=(x[ll]-x[ll-1]);
							ll--;
						}
						else
						{
							fl=1;
							r-=(x[ll]-x[ll-1]);
							if(r<x[rr]-x[ll-1]) break;
							r-=(x[rr]-x[ll-1]);
						} 
					}
				}
				cout<<b<<(q?" ":"\n");
			}
		}
	}
	else if(c>=15 && c<=17)
	{
		while(t--)
		{
			cin>>n>>q;
			int sum=0;
			for(int i=1;i<=n;i++) 
			{
				cin>>a[i];
				mxa[i]=a[i]-sum;
				if(i>1) mxa[i]=max(mxa[i],mxa[i-1]);
				sum+=a[i];
				a[i]=sum;
			}
			for(int i=1;i<=n;i++) cin>>d[i];
			int b,y,r;
			while(q--)
			{
				cin>>b>>y>>r;
				int tp=upper_bound(d+1,d+n+1,r+y)-d-1;
				int tt=upper_bound(mxa+1,mxa+n+1,b)-mxa-1;
				b+=a[min(tt,tp)];
				cout<<b<<(q?" ":"\n");
			}
		}
	}
	else
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>d[i];
			int b,y,r;
			while(q--)
			{
				cin>>b>>y>>r;
				int tp=lower_bound(d+1,d+1+n,y)-d;
				for(int i=1;i<tp;i++) x[i]=d[i];
				for(int i=tp;i<=n;i++) x[i+1]=d[i];
				x[tp]=y;
				int ll=tp,rr=tp,fl=1;
				while(r)
				{
					if(b<a[rr] && b<a[ll-1]) break;
					if(fl==1)
					{
						if(rr==n+1) break; 
						if(r<x[rr+1]-x[rr]) 
						{
							break;
						}
						if(a[rr]<=b)
						{
							b+=a[rr];
							r-=(x[rr+1]-x[rr]);
							rr++;
						}
						else
						{
							fl=0;
							r-=(x[rr+1]-x[rr]);
							if(r<x[rr+1]-x[ll]) break;
							r-=(x[rr+1]-x[ll]);
						} 
					}
					else
					{
						if(ll==1) break;
						if(r<x[ll]-x[ll-1]) break;
						if(a[ll-1]<=b)
						{
							b+=a[ll-1];
							r-=(x[ll]-x[ll-1]);
							ll--;
						}
						else
						{
							fl=1;
							r-=(x[ll]-x[ll-1]);
							if(r<x[rr]-x[ll-1]) break;
							r-=(x[rr]-x[ll-1]);
						} 
					}
				}
				cout<<b<<(q?" ":"\n");
			}
		}
	}
	return 0;
}

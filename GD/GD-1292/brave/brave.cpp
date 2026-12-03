#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],x[500005],sum[500005],s[500005],mx[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
		for (int i=1;i<=n;i++)
			cin>>x[i];
		if(c>=15&&c<=17)
		{
			for (int i=1;i<=n;i++)
				s[i]=a[i]-sum[i-1],mx[i]=max(mx[i-1],s[i]);
			while(q--)
			{
				int h,st,t;
				cin>>h>>st>>t;
				int l=1,r=n,p=n+1;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(mx[mid]>h)
						p=mid,r=mid-1;
					else
						l=mid+1;
				}
				if(x[p]-st>t){p=upper_bound(x+1,x+1+n,st+t)-x-1;cout<<h+sum[p]<<" ";continue;}
				if(p==n+1){cout<<h+sum[n]<<" ";continue;}
				cout<<h+sum[p-1]<<" ";
			}
			continue;
		}
		while(q--)
		{
			int h,st,t;
			cin>>h>>st>>t;
			int l=lower_bound(x+1,x+1+n,st)-x,r=l-1,to=1,flag=0,cnt=0,lsh;
			if(l==n+1){cout<<h<<" ";continue;}
			if(x[l]-st>t){cout<<h<<" ";continue;}
			t-=x[l]-st;
			st=l;
			if(h>=a[l])
			{
				r++,h+=a[l];
				if(r==n){cout<<h<<" ";continue;}
			}
			else
				to=-1;
			while(true)
			{
				if(flag||t<=0)
					break;
				cnt++;
				if(cnt%10==0)
				{
					if(h==lsh)
						break;
					lsh=h;
				}
				if(to==1)
				{
					for (int i=r+1;i<=n;i++)
					{
						if(x[i]-x[st]>t){h+=sum[i-1]-sum[r];flag=1;break;}
						if(h+sum[i-1]-sum[r]<a[i]){t-=x[i]-x[st];h+=sum[i-1]-sum[r];st=i;r=i-1;break;}
						if(i==n){h+=sum[n]-sum[r];flag=1;break;}
					}
				}
				else
				{
					for (int i=l-1;i>=1;i--)
					{
						if(x[st]-x[i]>t){h+=sum[l-1]-sum[i];flag=1;break;}
						if(h+sum[l-1]-sum[i]<a[i]){t-=x[st]-x[i];h+=sum[l-1]-sum[i];st=i;l=i+1;break;}
						if(i==1){h+=sum[l-1];flag=1;break;}
					}
				}
				to=-to;
			}
			cout<<h<<" ";
		}
		cout<<endl;
	}
	return 0;
}

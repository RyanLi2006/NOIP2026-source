#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500010],x[500010],vis[500010],sum[500010],nd[500010],pre[500010];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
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
			cin>>x[i];
		}
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=1;i<=n;i++)
			{
				nd[i]=max(0ll,a[i]-sum[i-1]);
			}
			for(int i=1;i<=n;i++)
			{
				pre[i]=max(pre[i-1],nd[i]);
			}
			for(int i=1;i<=q;i++)
			{
				long long y,b,ti;
				cin>>b>>y>>ti;
				int l=1,r=n;
				while(l<r)
				{
					int mid=(l+r+1)/2;
					if(pre[mid]<=b&&x[mid]-y<=ti)
					{
						l=mid;
					}
					else
					{
						r=mid-1;
					}
				}
				if(l==1&&(pre[1]>b||x[1]-y>ti))
				{
					l--;
				}
				cout<<b+sum[l];
				if(i!=q)
				{
					cout<<' ';
				}
			}
			cout<<"\n";
			continue;
		}
		for(int i=1;i<=q;i++)
		{
			long long b,y;
			long long ti;
			cin>>b>>y>>ti;
			int l=1,r=n;
			while(l<r)
			{
				int mid=(l+r+1)/2;
				if(x[mid]<y)
				{
					l=mid;
				}
				else
				{
					r=mid-1;
				}
			}
			int cs=0;
			if(y<x[l])
			{
				l--;
			}
			if(l==n)
			{
				cout<<b;
				if(i!=q)
				{
					cout<<" ";
				}				
				continue;
			}
			long long dir=1,now=l+1,pos=y,cnt1=0,cnt2=-1;
			long long nowb=b,nowtime=0,last=y,f=0;
			while(1)
			{
				if(dir==1)
				{
					for(int i=now;i<=n;i++)
					{
						if(nowtime+x[i]-last>ti)
						{
							f=1;
							break;
						}
						if(vis[i]==1)
						{
							nowtime+=x[i]-last;
							last=x[i];
							continue;							
						}
						if(nowb<a[i])
						{
							nowtime+=x[i]-last;
							last=x[i];
							now=i-1;
							break;
						}
						vis[i]=1;
						nowb+=a[i];
						nowtime+=x[i]-last;
						last=x[i];
						cnt1++;
					}
				}
				else
				{
					for(int i=now;i>=1;i--)
					{
						if(nowtime-x[i]+last>ti)
						{
							f=1;
							break;
						}
						if(vis[i]==1)
						{
							nowtime+=last-x[i];
							last=x[i];	
							continue;						
						}
						if(nowb<a[i])
						{
							nowtime+=last-x[i];
							last=x[i];
							now=i+1;
							break;
						}
						vis[i]=1;
						nowb+=a[i];
						nowtime+=-x[i]+last;
						last=x[i];	
						cnt2++;					
					}
				}
				dir^=1;
				if(f==1)
				{
					break;
				}
				if(vis[1]==1||vis[n]==1)
				{
					break;
				}
				if(cnt1==0&&cnt2==0)
				{
					break;
				}
				if(dir==1)
				{
					cnt1=0;
				}
				else
				{
					cnt2=0;
				}
			}
			cout<<nowb;
			if(i!=q)
			{
				cout<<" ";
			}
			for(int i=1;i<=n;i++)
			{
				vis[i]=0;
			}
		}
		cout<<"\n";
	}
	return 0;
}

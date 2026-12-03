#include <iostream>
#include <cmath>
#include <cstdio>
using namespace std;
int n,m;
long long st1[500005][22],st2[500005][22];
long long x[500005];
long long a[500005],sum[500005];
int Log[500005];
int cid,T;
long long ans,lpos,rpos,ti;
long long query1(int l,int r)
{
	int t=Log[r-l+1];
	return max(st1[l][t],st1[r-(1<<t)+1][t]);
}
long long query2(int l,int r)
{
	int t=Log[r-l+1];
	return max(st2[l][t],st2[r-(1<<t)+1][t]);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cid>>T;
	Log[1]=0;
	for(int i=2;i<=500000;i++) Log[i]=(int)(log2(i));
	while(T--)
	{
		cin>>n>>m;
		for(int i=0;i<=n;i++)
		{
			for(int j=0;j<=19;j++)
			{
				st1[i][0]=-1e18;
				st2[i][0]=-1e18;
			}
			sum[i]=0;
		}
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++)
		{
			sum[i]=sum[i-1]+a[i];
			st1[i][0]=a[i]-sum[i-1];
			st2[i][0]=a[i]+sum[i];
		}
		for(int j=1;(1<<j)<=n;j++)
		{
			for(int i=1;i+(1<<j)-1<=n;i++)
			{
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
			}
		}
		while(m--)
		{
			long long b,y,lim;
			cin>>b>>y>>lim;
			ans=b,lpos=0,rpos=0,ti=0;
			int l=1,r=n,res=n+1;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(x[mid]>=y) res=mid,r=mid-1;
				else l=mid+1;
			}
			if(res==n+1)
			{
				cout<<ans<<" ";
				continue;
			}
			lpos=res-1,rpos=res;
			if(x[rpos]-y>lim)
			{
				cout<<ans<<" ";
				continue;
			}
			ti+=x[rpos]-y;
			while(true)
			{
				int tmpl=lpos,tmpr=rpos;
				l=rpos,r=n,res=n+1;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(query1(rpos,mid)>ans-sum[rpos-1]) res=mid,r=mid-1;
					else l=mid+1;
				}
				if(res==n+1||ti+x[res]-x[rpos]>lim)
				{
					l=rpos,r=n,res=0;
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(x[mid]-x[rpos]+ti<=lim) res=mid,l=mid+1;
						else r=mid-1;
					}
					ans+=sum[res]-sum[rpos-1];
					break;
				}
				ans+=sum[res-1]-sum[rpos-1];
				ti+=x[res]-x[rpos];
				rpos=res;
				if(lpos==0) break;
				if(ti+x[rpos]-x[lpos]>lim) break;
				ti+=x[rpos]-x[lpos];
				l=1,r=lpos,res=0;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(query2(mid,lpos)>ans+sum[lpos]) res=mid,l=mid+1;
					else r=mid-1;
				}
				if(res==0||x[lpos]-x[res]+ti>lim)
				{
					l=1,r=lpos,res=0;
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(x[lpos]-x[mid]+ti<=lim) res=mid,r=mid-1;
						else l=mid+1;
					}
					ans+=sum[lpos]-sum[res-1];
					break;
				}
				ans+=sum[lpos]-sum[res];
				ti+=x[lpos]-x[res];
				lpos=res;
				if(ti+x[rpos]-x[lpos]>lim) break;
				ti+=x[rpos]-x[lpos];
				if(lpos==tmpl&&rpos==tmpr) break;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

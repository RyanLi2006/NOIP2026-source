#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define faster ios::sync_with_stdio(0);cin.tie(0)
ll c,t,n,q,a[500005],s1[500005],s2[500005],x[500005],st1[500005][21],st2[500005][21],lg[500005],CC;
ll find(ll p)
{
	ll l=0,r=n,res=0;
	while (l<=r)
	{
		ll mid=(l+r)>>1;
		if (x[mid]<p)
		{
			res=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return res;
}
ll get1(ll l,ll r)
{
	ll L=lg[r-l+1];
	return max(st1[l][L],st1[r-(1<<L)+1][L]);
}
ll get2(ll l,ll r)
{
	ll L=lg[r-l+1];
	return max(st2[l][L],st2[r-(1<<L)+1][L]);
}
int main()
{
	faster;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for (ll i=2;i<=500000;i++)
	{
		lg[i]=lg[i/2]+1;
	}
	while (t--)
	{
		cin>>n>>q;
		x[0]=-1e18;
		for (ll i=1;i<=n;i++)
		{
			cin>>a[i];
			s1[i]=s1[i-1]+a[i];
			st1[i][0]=a[i]-s1[i-1];
		}
		s2[n+1]=0;
		for (ll i=n;i>0;i--)
		{
			s2[i]=s2[i+1]+a[i];
			st2[i][0]=a[i]-s2[i+1];
		}
		for (ll i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		x[n+1]=1e18;
		for (ll j=1;j<=20;j++)
		{
			for (ll i=1;i+(1<<j)-1<=n;i++)
			{
				st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
				st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
			}
		}
		while (q--)
		{
			ll d,p,m;
			cin>>d>>p>>m;
			if (p>x[n])
			{
				cout<<d<<" ";
				continue;
			}
			ll l=find(p)+1,dir=1;
			ll lb=l-1,rb=l,cnt=0;
			for (ll ii=1;ii<=40;ii++)
			{
				// cout<<lb<<" "<<rb<<" "<<dir<<"\n";
				if (dir==1)
				{
					ll l=rb,r=n+1,res=-1;
					while (l<=r)
					{
						ll mid=(l+r)>>1;
						if (x[mid]-p<=m&&get1(rb,mid)+s1[rb-1]<=d)
						{
							l=mid+1;
						}
						else
						{
							res=mid;
							r=mid-1;
						}
					}
					// cout<<res<<"FA\n";
					if (res==rb)cnt++;
					m-=x[res]-p;
					p=x[res];
					d+=s1[res-1]-s1[rb-1];
					if (m<=0)break;
					rb=res;
					dir=-1;
				}
				else
				{
					ll l=0,r=lb,res=-1;
					while (l<=r)
					{
						ll mid=(l+r)>>1;
						if (get2(mid,lb)+s2[lb+1]<=d&&p-x[mid]<=m)
						{
							r=mid-1;
						}
						else
						{
							res=mid;
							l=mid+1;
						}
					}
					// cout<<res<<"FA\n";
					if (res==lb)cnt++;
					m-=p-x[res];
					p=x[res];
					d+=s2[res+1]-s2[lb+1];
					if (m<=0)break;
					lb=res;
					dir=1;
				}
				if (cnt==2)break;
			}
			cout<<d<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
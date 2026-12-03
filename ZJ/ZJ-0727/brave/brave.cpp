#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[500010];
int pos[500010];
int mx[500010];
int sum[500010];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		int mx_=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			mx_=max(mx_,a[i]);
			sum[i]=sum[i-1]+a[i];
			mx[i]=max(mx[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++)
		{
			cin>>pos[i];
		}
		pos[0]=-1e18,pos[n+1]=1e18;
		if(c>=15&&c<=17)
		{
			while(q--)
			{
				int pw,p,t;
				cin>>pw>>p>>t;
				int l=1,r=n,ans=0;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(pos[mid]-p<=t&&mx[mid]<=pw)
					{
						ans=mid;
						l=mid+1;
					}
					else
					{
						r=mid-1;
					}
				}
				cout<<sum[ans]+pw<<" ";
			}
			cout<<'\n';
		}
		else
		{
			while(q--)
			{
				int pw,p,t;
				cin>>pw>>p>>t;
				int flag=1;
				int lastfail=0;
				int l=-1,r=-1;
				for(int i=1;i<=n+1;i++)
				{
					if(pos[i]>=p&&pos[i-1]<=p)
					{
						l=i-1,r=i;
						break;
					}
				}
				while(1)
				{
					if(flag)
					{
						if(t>=pos[r]-p)
						{
							t-=pos[r]-p;
							p=pos[r];
							if(pw<a[r])
							{
								if(lastfail)
								{
									break;
								}
								lastfail=1;
								flag=0;
								continue;
							}
							else
							{
								lastfail=0;
								pw+=a[r];
							}
							r++;
						}
						else
						{
							break;
						}
					}
					else
					{
						if(t>=p-pos[l])
						{
							t-=p-pos[l];
							p=pos[l];
							if(pw<a[l])
							{
								if(lastfail)
								{
									break;
								}
								lastfail=1;
								flag=1;
								continue;
							}
							else
							{
								lastfail=0;
								pw+=a[l];
							}
							l--;
						}
						else
						{
							break;
						}
					}
				}
				cout<<pw<<" ";
			}
			cout<<'\n';
		}
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,a[600010],x[600010],b,y,r,asum[600010],need[600010];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			asum[i]=asum[i-1]+a[i];
			need[i]=max(need[i-1],a[i]-asum[i]);
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		if(c>=15 && c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>r;
				ll left=1,right=n,mid,ans=0,rans=0;
				while(left<=right)
				{
					mid=(left+right)/2;
					if(x[mid]-y<=r)
					{
						ans=max(ans,mid);
						left=mid+1;
					}
					else
					{
						right=mid-1;
					}
				}
				left=1,right=ans;
				while(left<=right)
				{
					mid=(left+right)/2;
					if(need[mid]<=b)
					{
						left=mid+1;
						rans=max(rans,mid);
					}
					else
					{
						right=mid-1;
					}
				}
				cout<<b+asum[rans]<<" ";
			}	
		}
		else
		{
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>r;
				ll right=upper_bound(x+1,x+n+1,y)-x,fx=2,left=right-1,out=0;
				while(r>=0)
				{
					if(out>=3) break;
					if(fx==2)
					{
						if(right>n)break;
						r-=x[right]-y;
						if(r<0) break;
						y=x[right];
						if(b>=a[right])
						{
							b+=a[right];
							right++;
							if(right>n)break;
							out=0;
						}
						else
						{
							fx=1;
							out++;
						}
					}
					else
					{
						if(left<1)break;
						r-=y-x[left];
						if(r<0) break;
						y=x[left];
						if(b>=a[left])
						{
							b+=a[left];
							left--;
							if(left<1)break;
							out=0;
						}
						else
						{
							fx=2;
							out++;
						}
					}
				}
				cout<<b<<" ";
			}
		}		
		cout<<'\n';
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+5;
ll n,q,c,t,a[N],x[N],b[N],s[N];
ll ef(ll p)
{
	ll l=1,r=n,ans=n+1;
	while(l<=r)
	{
		ll mid=(l+r)>>1;
		if(x[mid]>p)
		{
			ans=mid;
			r=mid-1;
		}
		else
		{
			l=mid+1;
		}
	}
	return ans;
}
ll ef2(ll p)
{
	ll l=1,r=n,ans=0;
	while(l<=r)
	{
		ll mid=(l+r)>>1;
		if(b[mid]<=p)
		{
			ans=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=0;i<=n;i++)
		{
			b[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			b[i]=max(b[i-1],a[i]-s[i-1]);
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			ll b,y,time;
			cin>>b>>y>>time;
			ll k=ef(y);
			ll g=ef2(b);
			ll d=ef(y+time)-1;
			if(k==n+1)
			{
				cout<<b<<" ";
				continue;
			}
			if(y<x[1])
			{
				if(g==0)
				{
					cout<<b<<" ";
				}
				else if(time>=x[g]-y)
				{
					cout<<b+s[g]<<" ";
				}
				else
				{
					cout<<b+s[d]<<" ";
				}
				continue;
			}
			int f=1,flag=0;
			ll l=k-1,r=k;
			while(time)
			{
				if(f==1)
				{
					time-=x[r]-y;
				}
				else
				{
					time-=y-x[l];
				}
//				cout<<time<<" "<<x[l]<<" "<<x[r]<<" "<<y<<" "<<f<<"\n";
				if(time<0)
				{
					break;
				}
				if(f==1)
				{
					y=x[r];
					if(b>=a[r])
					{
						b+=a[r];
						r++;
						flag=0;
					}
					else
					{
						f=-1;
						flag++;
					}
				}
				else
				{
					y=x[l];
					if(b>=a[l])
					{
						b+=a[l];
						l--;
						flag=0;
					}
					else
					{
						f=1;
						flag++;
					}
				}
				if(flag==2||(r>n&&f==1)||(l<1&&f==-1))
				{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

*/

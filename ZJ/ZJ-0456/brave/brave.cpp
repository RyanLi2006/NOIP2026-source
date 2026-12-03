#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fre(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
const ll maxn=5009;
ll a[200009],x[200009];
ll c,t;
ll n,q;
ll b,y,tim;
ll o,l,r,now,opt;
void solve1()
{
	cin>>n>>q;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++)
	{
		cin>>x[i];
	}	
	while(q--)
	{
		cin>>b>>y>>tim;
		o=0;
		for(ll i=1;i<=n;i++)
		{
			if(x[i]>=y)
			{
				o=i;
				break;
			}
		}
		if(o==0)
		{
			cout<<b<<" ";
			continue;
		}
		l=o-1,r=o;
		now=y,opt=1;
		while(1)
		{
		//	cout<<opt<<' '<<l<<' '<<r<<' '<<now<<' '<<b<<' '<<tim<<"\n";
			if(l>=1&&r<=n&&b<a[r]&&b<a[l])
			{
				break;
			}
			if(r==n+1&&opt==1)
			{
				break;
			}
			if(l==0&&opt==0)
			{
				break;
			}
			if(opt==1)
			{
				if(tim>=(x[r]-now))
				{
					tim-=(x[r]-now);
					now=x[r];
					if(b<a[r])
					{
						opt=0;
					}
					else
					{
						b+=a[r];
						r++;
					}
				}
				else
				{
					break;
				}
			}
			else
			{
				if(tim>=(now-x[l]))
				{
					tim-=(now-x[l]);
					now=x[l];
					if(b<a[l])
					{
						opt=1;
					}
					else
					{
						b+=a[l];
						l--;
					}
				}
				else
				{
					break;
				}
			}
		}
		cout<<b<<' ';
	}
}
struct node{
	ll mx,dis;
}s[200009];
ll sum[200009];
void solve2()
{
	cin>>n>>q;
	sum[0]=0;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(ll i=1;i<=n;i++)
	{
		cin>>s[i].dis;
	}
	ll tot=0;
	s[0].mx=-1e18;
	for(ll i=1;i<=n;i++)
	{
		s[i].mx=max(a[i]-tot,s[i-1].mx);
		tot+=a[i];
	//	cout<<s[i].dis<<' '<<s[i].mx<<"\n";
	}
	ll mid;
	ll ans=0;
	while(q--)
	{
		cin>>b>>y>>tim;
		l=1,r=n;
		ans=0;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(s[mid].dis-y<=tim&&s[mid].mx<=b)
			{
				ans=mid;
				l=mid+1;
			}
			else
			{
				r=mid-1;
			}
		}
		cout<<sum[ans]+b<<' ';
	}
}
int main()
{
	fre(brave);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c<=9)
	{
		while(t--)
		{
			solve1();
			cout<<"\n";
		}
	}
	else 
	{
		while(t--)
		{
			solve2();
			cout<<"\n";
		}
	}
	return 0;
}

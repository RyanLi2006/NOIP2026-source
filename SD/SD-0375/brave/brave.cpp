#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e6+10;
ll C,T,n,q,k,t1,t2,b,y,r,l,a[N],al[N],x[N],c[N];
map<ll,ll>v;
bool check(ll o)
{
	if(b>=a[o]&&r+y>=x[o])return 1;
	return 0;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;while(T--)
	{
		cin>>n>>q;k=0;t1=LLONG_MIN,t2=LLONG_MAX;l=0;
		if(C>=15&&C<=17)
		{
			for(ll i=1;i<=n;i++)cin>>a[i],a[i]-=a[i-1],al[i]=a[i],al[i]+=al[i-1];
			for(ll i=1;i<=n;i++)cin>>x[i];
			for(ll i=2;i<=n;i++)a[i]=max(a[i],a[i-1]);
			while(q--)
			{
				cin>>b>>y>>r;
				if(b<a[1]||y+r<x[1]){c[++l]=b;continue;}
				ll L=1,R=n;
				while(L<R)
				{
					ll mid=(L+R+1)/2;
					if(check(mid))L=mid;
					else R=mid-1;
				}
				c[++l]=b+al[L];
			}
			for(ll i=1;i<=l;i++)cout<<c[i]<<' ';
			cout<<endl;continue;
		}
		for(ll i=1;i<=n;i++)cin>>a[i],k=max(a[i],k);
		for(ll i=1;i<=n;i++)cin>>x[i],t1=max(t1,x[i]),t2=min(t2,x[i]);
		while(q--)
		{
			cin>>b>>y>>r;
			for(ll i=1;i<=n;i++)v[x[i]]=a[i];
			for(ll i=1,t=y,o=1,m=0;i<=r;i++)
				if(o&&m<2)
				{
					t++;
					if(t>t1)break;
					if(v[t]<=b&&v[t])b+=v[t],v[t]=0,m=0;
					else if(v[t]>b)o=0,m++;
				}
				else if(!o&&m<2)
				{
					t--;
					if(t<t2)break;
					if(v[t]<=b&&v[t])b+=v[t],v[t]=0,m=0;
					else if(v[t]>b)o=1,m++;
				}
				else break;
			c[++l]=b;
			for(ll i=1;i<=n;i++)v[x[i]]=0;
		}
		for(ll i=1;i<=l;i++)cout<<c[i]<<' ';
		cout<<endl;
	}
	return 0;
}

#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll c,t;
ll n,q;
vector <pair<ll,ll> > m(500005); 
vector <pair<ll,ll> > mm(500005); 
ll flag=1;
/*
ll initfind(ll y)
{
	for(ll i=1;i<=n;i++)
	{
		if(mm[i].second==y)return i;
	}
	return 0;
}
ll nit(ll y)
{
	for(ll i=0;i<=n;i++)
	{
		if(initfind(y+i))
		{
			return initfind(y+i);
		}
	}	
}

*/
ll find(ll y)
{
	ll l=1;ll r=n;
	while(l<=r)
	{
		ll mid=(l+r)>>1;
		if(mm[mid].second==y)
		{
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return l;
}

void track(ll b,ll y,ll r)
{
	ll init=find(y);
	ll i=0;
	if(flag==1){
		while(r)
		{
			if(y==mm[init+i].second)
			{
				if(b>=mm[init].first)
				{
					b+=mm[init].first;
					mm[init].first=0;
				}
				else 
				{
					flag=flag*(-1);
					track(b,y,r);
					return ;
				}
				i++;
			}
			r--;
			y++;
		}
	}
	else{
		while(r)
		{
			if(y==mm[init+i].second)
			{
				if(b>=mm[init].first)
				{
					b+=mm[init].first;
					mm[init].first=0;
				}
				else 
				{
					flag=flag*(-1);
					track(b,y,r);
					return ;
				}
				i--;
			}
			r--;
			y++;
		}
	}
	return ;
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>m[i].first;
		for(ll i=1;i<=n;i++)cin>>m[i].second;
		for(ll i=1;i<=q;i++)
		{
			mm=m;
			ll b,y,r;
			cin>>b>>y>>r;
			track(b,y,r);
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

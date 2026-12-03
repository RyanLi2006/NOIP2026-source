#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+10;
set<ll>s;
unordered_map<ll,ll>mp;
ll a[N],ct;
ll get(ll x,ll pos,ll t)
{
	ll cdr=pos,cdl=pos,cnt=0,f=0,d;
	while(true)
	{
		cnt++;
		if(cnt!=1 and pos==cdl)return x;
		cdl=pos;
		d=cdr-pos;
		t-=d;
		if(t<0)return x;
		pos=cdr;
		s.insert(pos);
		for(auto i=s.find(pos);i!=s.end();i++)
		{
			d=*i-pos;
			pos=*i;
			t-=d;
			if(t<0)return x;
			if(x>=mp[*i])x+=mp[*i];
			else break;
		}
		if(pos==cdr)return x;
		cdr=pos;
		d=pos-cdl;
		t-=d;
		if(t<0)return x;
		pos=cdl;
		s.insert(pos);
		for(auto i=s.find(pos);i!=s.begin();i--)
		{
			d=pos-*i;
			pos=*i;
			t-=d;
			if(t<0)return x;
			if(x>=mp[*i])x+=mp[*i];
			else break;
		}
	}
}
void solve()
{
	int n,q;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	mp.clear();
	s.clear();
	s.insert(1e18);
	s.insert(2e18);
	s.insert(-1e18);
	s.insert(-2e18);
	for(int i=1;i<=n;i++)
	{
		ll x;
		scanf("%lld",&x);
		s.insert(x);
		mp[x]=a[i];
	}
	while(q--)
	{
		ll b,y,j;
		scanf("%lld%lld%lld",&b,&y,&j);
		printf("%lld",get(b,y,j));
		if(q)printf(" ");
	}
	printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int id,t;
	cin>>id>>t;
	while(t--)solve();
	return 0;
}

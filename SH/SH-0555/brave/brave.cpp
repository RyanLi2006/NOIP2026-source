#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,inf=2e9;
struct mons {
	int a,x;
}s[N];
int C,t,n,q;
ll cal(ll atk,ll x,ll lim)
{
	int pos=n;
	ll cnt=0;
	for(int i=0;i<=n;i++)
	{
		if(s[i].x<x&&s[i+1].x>x)
		{
			pos=i;
			break;
		}
	}
	if(pos==n) return atk;
	if(pos==0)
	{
		for(int i=1;i<=n;i++)
		{
			cnt+=s[i].x-x;
			if(cnt>lim) return atk;
			if(s[i].a<=atk) atk+=s[i].a,x=s[i].x;
			else return atk;
		}
		return atk;
	}
	unordered_map<int,ll> vis;
	unordered_map<int,bool> had;
	int dir=1;
	cnt+=abs(s[++pos].x-x);
	x=s[pos].x;
	while(pos>0&&pos<=n&&cnt<=lim)
	{
		while(pos>0&&pos<=n&&cnt<=lim&&had[pos])
		{
			cnt+=abs(s[pos+dir].x-x);
			x=s[pos+dir].x;
			pos+=dir;
		}
		if(pos<=0||pos>n||cnt>lim) return atk;
		if(s[pos].a<=atk)
		{
			atk+=s[pos].a,had[pos]=true;
		}
		else
		{
			if(vis[pos]==atk) return atk;
			dir=-dir,vis[pos]=atk;
			cnt+=abs(s[pos+dir].x-x);
			x=s[pos+dir].x,pos+=dir;
		}
	}
	return atk;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>s[i].a;
		for(int i=1;i<=n;i++) cin>>s[i].x;
		s[0].a=0,s[0].x=-inf,s[n+1].a=0,s[n+1].x=inf;
		for(int i=1;i<=q;i++)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<cal(b,y,r)<<' '; 
		}
		cout<<'\n';
	}
	return 0;
}

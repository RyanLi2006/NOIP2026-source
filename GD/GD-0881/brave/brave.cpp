#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=6e5+100;
ll x[N],a[N];
ll q,n;
ll solve(ll st,ll pos,ll time)
{ll l,r;
pair<ll,ll>pre,ppre;
bool d=1;
	auto t=upper_bound(x+1,x+n+1,pos)-x;
	if(t==1)l=r=1;
	else if(t==n+1)return st;
	else l=t-1,r=t;
	time-=(x[r]-pos);
	if(time<0)return st;
	pos=x[r];
	pre=make_pair(l,r);
	ppre=make_pair(0,0);
	while(time>=0)
	{
		if(d)
		{
			if(a[r]<=st)st+=a[r],r++;
			else d^=1;
			if(r==n+1)return st;
		}
		else
		{
			if(a[l]<=st)st+=a[l],l--;
			else d^=1;
			if(l==0)return st;
			
		}
			if(d)time-=(x[r]-pos),pos=x[r];
			else time-=(pos-x[l]),pos=x[l];
		if(make_pair(l,r)==ppre)return st;
		ppre=pre,pre=make_pair(l,r);
	}
	return st;
	
}
int main()
{
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(nullptr);cout.tie(nullptr);
int c,T;
cin>>c>>T;
while(T--)
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	cin>>a[i];
	for(int i=1;i<=n;++i)
	cin>>x[i];
	for(int i=1;i<=q;++i)
	{
		ll b,y,r;
		cin>>b>>y>>r;
		cout<<solve(b,y,r)<<" ";
		
	}
	cout<<"\n";
}
return 0;
}

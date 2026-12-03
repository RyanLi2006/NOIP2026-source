#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+100;
const ll INF=1e18;
vector<pair<ll,int> >fac;
vector<int>prime;
bool vis[N];
void gcd(ll a,ll b,ll &d)
{
	if(b==0)
	{
		d=a;
		return;
	}
	gcd(b,a%b,d);
	return;
}
void get(ll d)
{fac.clear();
	for(int &p:prime)
	{
		if(d%p!=0)continue;
		fac.emplace_back(make_pair(p,0));
		while(d%p==0)
		{
			d/=p;
			fac[fac.size()-1].second++;
		}
	}
	if(d)fac.emplace_back(make_pair(d,1));
	return;
}
ll qp(ll x,ll k)
{ll res=1;
	while(k)
	{
		if(k&1)
		res=res*x;
		x=x*x;
		k>>=1;
	}
	return res;
}
ll ck(ll &p,ll l,ll r,ll t,ll x)
{
	while(l<r)
	{
		ll mid=(l+r+1)>>1;
		if(x>=qp(p,mid)*t)
		l=mid;
		else
		r=mid-1;
	}
	return x/qp(p,l)-t;
}
int main()
{
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(nullptr);cout.tie(nullptr);
for(int i=2;i<N;++i)
{
	if(!vis[i])
	{
		prime.emplace_back(i);
		
	}
	for(auto &p:prime)
	{
		if(1ll*i*p>=N)break;
		vis[i*p]=1;
	
		if(i%p==0)break;
	}
}
int c,T;
cin>>c>>T;
while(T--)
{
ll a,b;
cin>>a>>b;
if(a>b)swap(a,b);
ll delta=b-a;
ll ans1,ans2;
gcd(a,b,ans1);
ans1=a*b/ans1;
if(b-a<a)
{
cout<<ans1<<"\n";
}
else
{
	get(delta);
	
	ll mi=INF;
	for(auto &p:fac)
	{
		//cout<<p.first<<" "<<p.second<<"\n";
		ll t=ck(p.first,0,p.second,a,delta);
		mi=min(mi,t);
	}
	if(mi!=INF)
	ans2=mi+b;
	else
	ans2=mi;

cout<<min(ans1,ans2)<<"\n";
}

}
return 0;
}

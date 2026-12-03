#include<bits/stdc++.h>
#define LL long long
#define INF 999999999999
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
using namespace std;
LL a,b,c,mc,o;
vector<LL>ve;
void dfs(LL p,LL x)
{
	if(p==o)
	{
		if(x<a)return;
		mc=min(mc,x-a);
		return;
	}
	dfs(p+1,x);
	dfs(p+1,x*ve[p]);
}
void sol()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	c=b-a;
	if(c<=a)
	{
		LL tt=((a+(c-1))/c)*c-a;
		b+=tt;
		a+=tt;
		cout<<a/__gcd(a,b)*b<<'\n';
		return;
	}
	ve.clear();
	LL u=2;
	while(u*u<=c)
	{
		while(c%u==0)
		{
			ve.push_back(u);
			c/=u;
		}
		u++;
	}
	if(c>1)ve.push_back(c);
	o=ve.size();
	if(o<=20)
	{
		mc=INF;
		dfs(0,1);
		cout<<b+mc<<'\n';
	}
	else
	{
		while(c%a)
		{
			a++;
			b++;
		}
		cout<<b<<'\n';
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	LL c,T;
	cin>>c>>T;
	while(T--)sol();
	return 0;
}

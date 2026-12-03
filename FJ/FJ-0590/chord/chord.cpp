#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
int c,T,a,b,ml,mx,d,cnt,l,x,f;
vector<pair<int,int> > p;
void dfs(int u,int x)
{
	if (u==l)
	{
		if (x<=b) return;
		x=x-b;
		ml=min(ml,(a+x)*(b+x)/__gcd(a+x,b+x));
		return;
	}
	dfs(u+1,x);
	for (int i=1;i<=p[u].second;i++)
	{
		x*=p[u].first;
		dfs(u+1,x);
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while (T--)
	{
		cin>>a>>b;
		if (a<b) swap(a,b);
		ml=a*b/__gcd(a,b);
		d=abs(a-b);
		p.clear();f=d;
		for (int i=2;i*i<=f && f!=1;++i)
		{
			if (f%i==0)
			{
				cnt=0;
				while (f%i==0) f/=i,++cnt;
				p.push_back(make_pair(i,cnt));
			}
		}
		if (f!=1) p.push_back(make_pair(f,1));
		l=p.size();
//		for (int i=0;i<l;i++) cout<<p[i].first<<' '<<p[i].second<<'\n';
		dfs(0,1);
		if (d<b && d)
		{
//			cout<<d<<' '<<b<<'\n';
			x=(b/d+(bool)(b%d))*d-b;
//			cout<<x<<'\n';
			ml=min(ml,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout<<ml<<'\n';
	}
	return 0;
}
/*
rp++......
I believe I'm lucky,I'm better than every one.
I'm perfect! 
*/

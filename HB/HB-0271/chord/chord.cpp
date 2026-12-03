#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int MAXN=1e7+10;
constexpr int MAX=1e7;

vector<int> pri;
int vis[MAXN];

int C,T;
int n,m;
int ans;

inline void init()
{
	for(int i=2;i<=MAX;++i)
	{
		if(vis[i]==0) pri.push_back(i);
		for(auto j:pri)
		{
			if(i*j>MAX) break;
			vis[i*j]=1;
			if(i%j==0) break;
		}
	}
	return ;
}

int gcd(int a,int b)
{
	if(b==0) return a;
	else return gcd(b,a%b);
}

inline void solve()
{
	if(n==1)
	{
		ans=m;
		return;
	}
	if(m==1)
	{
		ans=n;
		return;
	}
	if(n==m)
	{
		ans=n;
		return ;
	}
	int d=abs(n-m);
	for(auto i:pri)
	{
		if(i*i>d) break;
		while(d%i==0)
		{
			if((d/i)<min(n,m)) break;
			d/=i;
		}
	}
	int a=ceil(1.0*n/d);
	int b=ceil(1.0*m/d);
	ans=a*b/gcd(a,b)*d;
	return ;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	init();
	cin>>C>>T;
	for(int o=1;o<=T;++o)
	{
		cin>>n>>m;
		ans=1;
		solve();
		cout<<ans<<'\n';
	}
	return 0;
}
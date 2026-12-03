#include <bits/stdc++.h>

#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se second
#define all(x) x.begin(),x.end()

#define freo(a) freopen(a ".in","r",stdin),freopen(a ".out","w",stdout);
#define fastio ios::sync_with_stdio(0),cin.tie(0);
#define use using std::
use vector;use bitset;use cin;use cout;use ios;use min;

int gcd(int a,int b){return b==0?a:gcd(b,a%b);
}

vector<int> prime;
void getprime()
{
	prime.reserve(35000);
	bitset<35000> p;
	for (int i=2;i*2<35000;i++)
	{
		if (p[i]==0)
		{
			for (int j=2;i*j<35000;j++)
			{
				p[i*j]=1;
			}
		}
	}
	for (int i=2;i<35000;i++) if (p[i]==0) prime.pb(i);
}

vector<int> factor(int x)
{
	vector<int> res;
	for (int i:prime)
	{
		while (x%i==0) res.pb(i),x/=i;
		if (x==1) break;
	}
	if (x!=1) res.pb(x);
	return res;
}

vector<int> f2res;
void f2(int x,int p,vector<int> &m)
{
	if (p==m.size()) {
	f2res.pb(x);return;}
	
	
	f2(x*m[p],p+1,m);
	f2(x,p+1,m);
}

signed main()
{
	freo("chord")
	// freopen("chord.in","r",stdin);
	fastio
	getprime();
	int c,tt;
	cin>>c>>tt;
	for (int i=0;i<tt;i++)
	{
		int a,b;
		cin>>a>>b;
		
		
		if (a>b) a=a^b,b=a^b,a=a^b;
		// cout<<a<<' '<<b<<'\n';
		int t=b-a;
		if (t<a)
		{
			f2res.clear();
			auto f=factor(t);
			f2(1,0,f);
			sort(all(f2res));
			int ans=0x3f3f3f3f3f3f3f3fll;
			for (int i:f2res)
			{
				int a_;
				if (a%i==0) a_=a;
				else a_=a+i-a%i;
				ans=min(ans,a_/i*(a_+t));
			}
			cout<<ans<<'\n';
			continue;
		}
		
		f2res.clear();
		auto f=factor(t);f2(1,0,f);
		// for (int i:f2res) cout<<i<<' '<<'\n';
		sort(all(f2res));
		int xnn=*lower_bound(all(f2res),a);
		cout<<xnn-a+b<<'\n';
		
		
	}
	
}

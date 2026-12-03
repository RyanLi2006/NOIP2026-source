// Luogu uid 945494
// 4 pts
// for i in 1 2; do echo "===$i==="; cp bird$i.in bird.in; timeout 6s time -p ./bird; diff bird.out bird$i.ans; done
#include<bits/stdc++.h>
#define pii pair<int,int>
#define allof(o) (o).begin(),(o).end()
#define lowbit(x) ((x)&(-(x)))
using namespace std;

int id;

vector<pii> v;
int a[5005];
int b[5005];
int n,p;

const int base=11451;

unsigned long long calc_hash()
{
	unsigned long long res=0;
	for(int i=1;i<=n;i++)
		res=res*base+b[i];
	return res;
}

const int mod=1000000007;
int Pow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
			res=1LL*res*a%mod;
		a=1LL*a*a%mod;
		b>>=1;
	}
	return res;
}

set<pair<unsigned long long,int> > s;
void dfs(int x,const int &S)
{
	if(x>=v.size())
	{
		s.insert({calc_hash(),accumulate(b+1,b+n+1,0)});
		return;
	}
	if(!((S>>x)&1))
		return dfs(x+1,S);
	int l=v[x].first,r=v[x].second;
	for(int i=l;i<=r;i++)
	{
		int c[5005];
		for(int j=l;j<=r;j++)
			c[j]=b[j],b[j]=i;
		dfs(x+1,S);
		for(int j=l;j<=r;j++)
			b[j]=c[j];
	}
}

void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	v.clear();
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++)
			v.push_back({i,j});
	sort(allof(v));
	s.clear();
	do
	{
		for(int S=(1<<v.size())-1;S>=0;S--)
		{
			for(int i=1;i<=n;i++)
				b[i]=a[i];
			dfs(0,S);
		}
// for(int i=0;i<v.size();i++)
// cerr<<"("<<v[i].first<<", "<<v[i].second<<") \n"[i==v.size()-1];
	}
	while(next_permutation(allof(v)));
	int ans=0;
	for(auto x:s)
		ans=(ans+Pow(p,x.second))%mod;
	cout<<ans<<'\n';
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int _;
	for(cin>>id>>_;_--;solve());
	return 0;
}
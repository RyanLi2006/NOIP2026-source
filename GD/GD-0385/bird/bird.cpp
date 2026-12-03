#include<bits/stdc++.h>
using namespace std;

typedef long long ll; 

const int MAXN = 5e3+10;
const int MOD = 1e9+7;

int c;
int T;

int n, p;
int a[MAXN];

struct ls
{
	int i, l, r;
};
vector<ls> v;
vector<int> s;

map<vector<int>, bool> mp;

ll qp(ll n, ll m)
{
	ll ans = 1;
	while(m)
	{
		if(m & 1) ans = ans * n % MOD;
		n = n * n % MOD;
		m >>= 1;
	}
	return ans;
}

long long ans;

void f(int ps)
{
	if(ps == v.size())
	{
		int sum = 0;
		int b[MAXN];
		for(int i=1;i<=n;i++) b[i] = a[i];
		for(int i=0;i<s.size();i++)
		{
			if(!s[i]) continue;
			int l = v[i].l, r = v[i].r, x = v[i].i;
			for(int j=l;j<=r;j++) b[j] = x;
		}
		for(int i=1;i<=n;i++) sum += b[i];
		vector<int> c;
		for(int i=1;i<=n;i++) c.push_back(b[i]);
		if(!mp[c])
		{
			for(auto p : c) cout<<p<<' ';
			cout<<'\n';
		}
		if(!mp[c]) ans += pow(p, sum);
		mp[c] = true;
		return;
	}
	s.push_back(0);
	f(ps+1);
	s.pop_back();
	s.push_back(1);
	f(ps+1);
	s.pop_back();
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin>>c>>T;
	while(T--)
	{
		ans = 0;
		v.clear();
		s.clear();
		mp.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n >= 10)
		{
			cout<<qp(p, 1ll*n*(n+1)/2)<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					v.push_back({i, l, r});
				}
			}
		}
		f(0);
		cout<<ans<<'\n';
	}
	return 0;
}

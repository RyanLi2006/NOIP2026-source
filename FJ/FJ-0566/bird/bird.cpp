#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mpi make_pair
#define fi first
#define se second
#define lb(x) (x&-x)
using namespace std;
const int maxn=2e5+10;
const int maxm=2e6+10;
const int INF=1e18;
const int mod=1e9+7;
int c,T,n,p;
struct node
{
	int x[20];
	bool friend operator <(node d1,node d2)
	{
		for (int i=1;i<=n;i++) if (d1.x[i]!=d2.x[i]) return d1.x[i]<d2.x[i];
		return 0;
	}
};
map <node,bool> mp;
queue <node> q;
inline int qpow(int k,int b){int res=1;while (b){if (b&1) res=res*k%mod;k=k*k%mod;b>>=1;}return res;}
void solve()
{
	cin >> n >> p;
	node a;
	for (int i=1;i<=n;i++) cin >> a.x[i];
	mp.clear();
	mp[a]=1;
	q.push(a);
	while (!q.empty())
	{
		node a=q.front();
		q.pop();
		for (int x=1;x<=n;x++) for (int l=1;l<=x;l++)
		{
			node b=a;
			for (int r=l;r<=n;r++)
			{
				b.x[r]=x;
				if (r>=x&&!mp[b]) mp[b]=1,q.push(b);
			}
		}
	}
	int ans=0;
	for (auto i:mp)
	{
		node a=i.fi;
		int s=0;
		for (int j=1;j<=n;j++) s+=a.x[j];
		ans=(ans+qpow(p,s))%mod;
	}
	cout << ans << "\n";
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}

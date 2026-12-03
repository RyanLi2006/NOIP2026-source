#include<bits/stdc++.h>
using namespace std;

#define ll long long
#define INF 0x3f3f3f3f
#define PII pair<int,int>
#define rep(k,a,b) for (int k = a;k <= b;k ++ )
#define all(a) a.begin(),a.end()
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
#define vct vector 
#define endl "\n"
#define sz(a) ((int)a.size())

const int N = 5005,mod = 1e9 + 7;

int n , p , a[N];

void solvemain()
{
	cin >> n >> p ;
	vct<int>a(n + 1);
	// array<int,n> a;
	rep(i,1,n)
	{
		cin >> a[i];
	}

	queue<vct<int> > q;
	map<vct<int> ,bool >  mp;
	mp[a] = 1;
	q.push(a);
	ll ans = 0 ; 

	vct<int> pw(n * n + 2,1);
	for (int i = 1;i <= n * n;i ++ )
		pw[i] = pw[i - 1] * 1ll * p % mod;
	while (sz(q))
	{
		auto a =q.front();q.pop();
		int s = 0 ;
		for (auto t: a) s += t;
		ans = (ans + pw[s])% mod;
		for (int l = 1;l <= n;l ++ )
		{
			for (int r= l ;r <= n;r ++ )
			{
				for (int x = l;x <= r;x ++ )
				{
					auto na = a;
					rep(i,l,r) na[i] = x;
					if (mp.count(na) == 0) q.push(na),mp[na] = 1;
				}
			}
		}
	}
	cout << ans << endl;

}


signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	int t = 1;
	int c;cin >> c >> t;

	auto st = clock();
	while (t -- )
	{
		solvemain();
	}



	cerr << "Time:" << double(clock() - st) / CLOCKS_PER_SEC << "ms" << endl;
	return 0 ;
}
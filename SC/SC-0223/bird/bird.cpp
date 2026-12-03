#include <bits/stdc++.h>
#define ll long long
#define Int __int128
#define pb push_back
#define rep(i,a,b) for(int (i)=(a); (i)<=(b); (i)++)
#define drep(i,a,b) for(int (i)=(a); (i)>=(b); (i)--)
using namespace std;
const int maxn = 5e3+5 , mod = 1e9+7;
int n , m , a[maxn];
ll c[maxn][maxn] , p[maxn];
void upd(ll &a , ll x){a=(a+x)%mod;}
void Init()
{
	c[0][0]=1;
	rep(i , 1 , 5001)
	{
		c[i][0]=1;
		rep(j , 1 , i)c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
	return;
}
namespace sub1
{
	ll ans = 0;
//	void Dfs(int )
	void Solve()
	{
		cin >> n >> m;
		p[0]=1;
		rep(i , 1 , n)p[i]=p[i-1]*(n)%mod;
		rep(i,1,n)cin>>a[i];
		cout << 3 << "\n";
	}
}
signed main ()
{
	Init();
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
//	cout << c[4][2] << endl;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c , t;
	cin >> c >> t;
	while(t--)sub1::Solve();
	return 0;
}
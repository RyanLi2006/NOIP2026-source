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
const int mod=998244353;
int c,T,a,b;
void solve()
{
	cin >> a >> b;
	int d=abs(a-b);
	if (!d){cout << a << "\n";return;}
	int ans=INF;
	for (int i=1;i*i<=d;i++) if (d%i==0) ans=min({ans,(((a-1)/i+1)*i)*(((b-1)/i+1)*i)/i,(((a-1)/(d/i)+1)*(d/i))*(((b-1)/(d/i)+1)*(d/i))/(d/i)});
	cout << ans << "\n";
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}

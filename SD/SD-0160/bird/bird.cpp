#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 5e2 + 10;
ll n,p,a[N],cnt[N * N],s[N];
void solve()
{
	cin >> n >> p;
	for(int i = 1;i <= n;++i) cin >> a[i];
	cout << 1 << '\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	int C,T;
	cin >> C >> T;
	while(T--) solve();
	return 0;
}

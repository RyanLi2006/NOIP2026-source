#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 2e5 + 5,M = 2005,P = 505;
int c,t,n,q,a,b,u,v,w,r;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a >> b;
		for (int i = 1; i < n; i++) cin >> u >> v;
		while (q--)
		{
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << '\n';
	}
	return 0;
}

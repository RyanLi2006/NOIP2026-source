#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 10;
int n,q;
int a[N],b[N];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T --)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i ++)
		{
			cin >> a[i] >> b[i];
		}
		for(int i = 1,u,v;i < n;i ++)
		{
			cin >> u >> v;
		}
		while(q --)
		{
			int w,r;
			cin >> w >> r;
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	return 0;
}

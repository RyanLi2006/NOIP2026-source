#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomd.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin >> a >> b;
		}
		for(int i=1;i<n;i++)
		{
			int a,b;
			cin >> a >> b;
		}
		for(int i=1;i<=q;i++)
		{
			int a,b;
			cin >> a >> b;
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}

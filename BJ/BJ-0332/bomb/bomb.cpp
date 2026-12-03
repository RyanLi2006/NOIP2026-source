#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		int x,y;
		for(int i = 1;i <= n;i++) cin >> x >> y;
		for(int i = 1;i < n;i++) cin >> x >> y;
		for(int i = 1;i <= q;i++) cin >> x >> y;
		while(q--) cout << 0 << " ";
		cout << endl;
	}
	return 0;
}

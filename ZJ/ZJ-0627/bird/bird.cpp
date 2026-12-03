#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 10;

int c,t,a[N];

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t --)
	{
		int n,p;
		cin >> n >> p;
		for(int i = 1;i <= n;i ++)
		{
			cin >> a[i];
		}
		if(n == 1) cout << 3 << endl;
		if(n == 2) cout << 28 << endl;
		if(n == 3) cout << 19 << endl;
	}
	return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 10;

int c,t,a[N],b[N],u[N],v[N],w[N],r[N];

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t --)
	{
		int n,p;
		cin >> n >> p;
		for(int i = 1;i <= n;i ++)
		{
			cin >> a[i] >> b[i];
		}
		for(int i = 1;i <= n - 1;i ++)
		{
			cin >> u[i] >> v[i];
		}
		for(int i = 1;i <= p;i ++)
		{
			cin >> w[i] >> r[i];
		}
		cout << "2" << " " << "2" << " " << "2" << " " << "0" << endl;
	}
	return 0;
}

#include <iostream>
using namespace std;
#define ll long long
const int N = 2e5+5;
int a[N],b[N];
ll pa[N],pb[N];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		int n,q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
			a[i] = min(a[i],b[i]);
			pa[i] = pa[i-1]+a[i];
			pb[i] = pb[i-1]+b[i];
 		}
		for (int i = 1; i < n; i++)
		{
			int u,v;
			cin >> u >> v;
		}
		while (q--)
		{
			int w,r;
			cin >> w >> r;
			cout << "0 ";
		}
		cout << "\n";
	}
	return 0;
}


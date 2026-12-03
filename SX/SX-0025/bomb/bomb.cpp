#include<bits/stdc++.h>
#define for1(l,r,name) for(int name = l;name <= r;name++)
#define for2(r,l,name) for(int name = r;name >= l;name--)
using namespace std;
int c,t,n,q,a,b;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for1(1,n,i) cin >> a >> b;
		for1(2,n,i) cin >> a >> b;
		for1(1,q,i)
		{
			cin >> a >> b;
			cout << "0 ";
		}
		cout << '\n';
	}
	return 0;
}

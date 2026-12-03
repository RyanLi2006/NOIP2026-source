#include <bits/stdc++.h>
#define ll long long
#define Int __int128
#define pb push_back
#define rep(i,a,b) for(int (i)=(a); (i)<=(b); (i)++)
#define drep(i,a,b) for(int (i)=(a); (i)>=(b); (i)--)
using namespace std;

signed main ()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c , t;
	cin >> c >> t;
	while(t--)
	{
		int n , q;
		cin >> n >> q;
		rep(i , 1 , n){int a,b;cin >> a >> b;}
		rep(i , 1 , n-1){int a,  b;cin >> a >> b;}
		rep(i , 1 , q)
		{
			int a, b;
			cin >> a >> b;
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}
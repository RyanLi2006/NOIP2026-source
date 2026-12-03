#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
template<class T>void Min(T &x,T y) { if (y<x) x=y; } 
int a,b; ll ans;

void work(int d)
{
	int x=(d-a%d)%d;
	ll res=1ll*(a+x)*(b+x)/d;
	Min(ans, res);	
}

void solve()
{
	cin >> a >> b;
	if (a>b) swap(a,b);
	ans=1ll*a*b/__gcd(a,b); int x = b-a; 
	for (int d=1;d<=x/d;d++)
	{
		if (x%d==0)
		{
			work(d);
			if (d!=x/d) work(x/d);
		} 
	}
	cout << ans << "\n";
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c,T; cin >> c >> T; while (T--) solve();
	
	return 0;
}

/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/

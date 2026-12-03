#include <bits/stdc++.h>
using namespace std;
#define int long long

int lcm (int x, int y)
{
	return x * y / __gcd(x, y);
}

void solve ()
{
	int a, b;
	cin >> a >> b;
	int minn = a * b;
    if (a > b) swap (a, b);
	int k = b - a, k2;
	
	for (int i = 1; i * i <= k; i ++) 
	    if (k % i == 0)
	    {
	    	k2 = k / i;
	    	minn = min (minn, ((a - 1) / k2 + 1) * ((b - 1)/ k2 + 1) * k2);
		}
		
    cout << minn << endl;
    
	return ;
}

signed main()
{
    freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	int c, t;
	
	cin >> c >> t;
	while (t --) solve();
}

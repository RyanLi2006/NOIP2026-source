#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

typedef long long LL;
LL gcd(LL x,LL y){
	if (y == 0) return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
	    LL a,b;
	    cin >> a >> b;
	    if (a > b) swap(a,b);
	    if (a == 0)
        {
            cout << b << "\n";
            continue;
        }
	    LL ans = a*b/gcd(a,b);
	    LL maxn = max(sqrt(a)+1,sqrt(b)+1);
	    for (int i = 1;i <= 10000;i++)
	    	ans = min(ans,1ll*(a+i)*(b+i)/gcd(a+i,b+i));
	    LL d = b-a;
	    for (int i = 1;i <= sqrt(d);i++)
            if (d%i == 0)
            {
                LL x = i,y = d/i;
                if (a%x != 0)
                {
                    LL z = (a/x+1)*x,w = (b/x+1)*x;
                    ans = min(ans,z*w/gcd(z,w));
                }
                if (a%y != 0)
                {
                    LL z = (a/y+1)*y,w = (b/y+1)*y;
                    ans = min(ans,z*w/gcd(z,w));
                }
            }
	    cout << ans << "\n";
	}
	return 0;
}

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
const int N = 1e5+5;
ll a, b;
ll ans; 

bool check(ll mid, ll x)
{
	return x%mid==0 && x/mid>=a;
}

inline ll lcm(ll x, ll y) { return (ll)x*y/__gcd(x, y); }

int main()
{
	freopen("chord.in", "r", stdin); // chord4 & 6
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--)
	{
		scanf("%lld%lld", &a, &b);
		if (a>b) swap(a, b);
		ll x = b-a;
		if (x == 0) ans = a;
		else if (a%x==b%x && b%x==0 && x>1) ans = lcm(a, b);
		else if (a%x==b%x && x<a && x > 1LL) ans = lcm(x-a%x+a, x-b%x+b);
		else
		{
			ll i = 0;
			for (i = x/a+1; i >= 1; i--)
			{
				if (x%i==0 && x/i>=a) break;
//				printf("%d\n", i);
			}
//			printf("i:%lld\n", i);
			if (i == 0) ans = lcm(a, b);
			else ans = x/i-a+b;
			
		}
		printf("%lld\n", ans);
	}
	
	return 0;
}
// x=99999899, c=999999900, d=1099999890
/*
rp++
big#Surprise@26
8:31 start, ab/gcd(ab), over?
9:11 use erfen originally, but found that erfen may be wrong, use for-loop instead, still trying
9:25 #4 AC, #6 still WA, give up, doing T2
10:11 T2 bf WA
10:37 T2 12-24pts, doing T3
10:39 bird is eating the bread
11:55 still trying T3, how to solve 0? reading T4 now
11:59 T4 = graph+tree, so complicated, give up, back to T3
12:06 stop T4, back to T1, rp+++
12:46 T1 yangli all pass
*/

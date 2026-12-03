#include <bits/stdc++.h>

#define int long long

using namespace std;

int c, t, a, b;

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	scanf("%lld%lld", &c, &t);

	while(t --)
	{
		scanf("%lld%lld", &a, &b);
		if(a == b)
		{
			printf("%lld\n", a);
			continue;
		}
		int num = abs(a - b), minn = min(a, b), maxn = max(a, b), f = 0, num2 = 2e18;
		for(int i = 1; i * i <= num; ++ i)
        {
            if(num % i != 0) continue;
            if(i >= minn && i < num2) f = 1, num2 = i;
            int j = num / i;
            if(j >= minn && j < num2) f = 1, num2 = j;
        }

        int ans1, ans2;
        if(f == 1) ans1 = num2, ans2 = ans1 + num;
        else ans1 = (minn + num - 1) / num * num, ans2 = ans1 + num;

        int g = __gcd(ans1, ans2);

        printf("%lld\n", ans1 * ans2 / g);
	}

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

#include <algorithm>
#include <iostream>
#include <memory.h>


using i64 = unsigned long long;


i64 read()
{
		i64 x = 0, f = 1;
		char ch = getchar_unlocked();
		while(ch > '9' || ch < '0')
		{
				ch = getchar_unlocked();
				if(ch == '-') f = -1;
		}
		while(ch >= '0' && ch <= '9')
		{
				x = x * 10 + (ch - '0');
				ch = getchar_unlocked();
		}
		return x * f;
}

i64 gcd(i64 a, i64 b)
{
        if(b == 0) return a;
        return gcd(b, a % b);
}

i64 mcp(i64 a, i64 b)
{
        return a * b / gcd(a, b);
}

i64 min(i64 a, i64 b)
{
        return a < b ? a : b;
}
i64 max(i64 a, i64 b)
{
        return a > b ? a : b;
}
i64 c = 0, t = 0, a = 1, b = 1;

void try1(i64 a,i64 b)
{
        i64 diff = abs(a - b);
        i64 x = 0;
        i64 p = diff - min(a, b);
        if(a == 1 || b == 1) std::cout << a * b << "\n";
        else if(diff == 0) std::cout << a << "\n";
        else if(p < 0) std::cout << a * b << "\n";
        else
        {
                x = mcp(a + p, b + p);
                x = min(x,mcp(a,b));
                std::cout << x << "\n";
        }
}

void try2(i64 a, i64 b)
{
        i64 diff = abs(a - b);
        i64 ans = 420000000000000000,x = 0;
        for(int i = 0;i <= min(diff,100000000);i++)
        {
                if(mcp(a + i, b + i)<ans) x = i;
                ans = min(ans, mcp(a + i, b + i));
        }
        std::cout<<ans<<"\n";
}

void try3(i64 a,i64 b)
{
        i64 diff = max(a,b)%min(a,b);
        /**/
        if(abs(a - b) * 2 < max(a,b) || min(a,b) == 1) std::cout<<mcp(a,b)<<"\n";/**/
        else if(abs(a-b)<=10000000) try2(a,b);
        else try2(a,b);
}

int main()
{
        freopen("chord.in", "r", stdin);
        freopen("chord.out", "w", stdout);
		c = read();
        t = read();

        while(t--)
        {
                a = read();
                b = read();
                if(c>=16)
                {
                        try1(a,b);
                }
                else try3(a,b);
        }
		return 0;
}


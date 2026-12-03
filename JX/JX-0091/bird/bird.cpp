#include <iostream>
#include <cstdio>
using namespace std;
long long read()
{
    int f = 1;
    long long x = 0;
    char c = getchar();
    while(c < '0' || c > '9')
        f = -1, c = getchar();
    while(c >= '0' && c <= '9')
        x = (x << 3) + (x << 1) + (c - '0'), c = getchar();
    return 1ll * f * x;
}
long long solve(long long y, long long x)
{
    long long r = x % y;
    while(y % r != 0)
    {
        int t = r;
        r = y % r;
        y = t;
    }
    return r;
}
int main()
{

    return 0;
}

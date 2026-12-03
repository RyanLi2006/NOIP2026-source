#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <stack>
#include <cmath>

using std::vector;
using std::pair;
using std::stack;
using std::queue;

using pii = pair<int,int>;

#define int long long

//static constexpr int N;
static constexpr int INF = 0x3f3f3f3f3f3f3f3f;

bool check(int a)
{
    if(a == 0 or a == 1) return false;
    for(int i = 2;i * i <= a;i++)
    {
        if(a % i == 0) return false;
    }
    return true;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t,a,b;
    std::cin>>c>>t;
    while(t--)
    {
        int ans = INF;
        std::cin>>a>>b;
        if(a > b) std::swap(a,b);
        if(a == b)
        {
            std::cout<<a<<'\n';
            continue;
        }
        if(b % a == 0)
        {
            std::cout<<b<<'\n';
            continue;
        }
        if(b - a == 1)
        {
            std::cout<<a * b<<'\n';
            continue;
        }
        else if(check(b - a) and (b - a) > a)
        {
            std::cout<<std::abs(a - b) * 2<<'\n';
            continue;
        }
        for(int i = 0;i <= b - a;i++)
        {
            int f1 = a + i;
            int f2 = b + i;
            int g = std::__gcd(f1,f2);
            int l = f1 / g * f2;
            if(l <= ans) ans = l;
        }
        std::cout<<ans<<'\n';
    }
    return 0;
}

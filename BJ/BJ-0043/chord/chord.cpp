#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc , t , a , b , c , ans;
inline int lcm(int a , int b)
{
    return a * b / __gcd(a , b);
}
inline int upt(int p , int k)
{
    if(p % k == 0)
    {
        return p;
    }
    return (p / k + 1) * k;
}
signed main()
{
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> cc >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a > b)
        {
            swap(a , b);
        }
        c = b - a;
        ans = lcm(a , b);
        for(int i = 1 ; i * i <= c ; i++)
        {
            if(c % i == 0)
            {
                ans = min(ans , lcm(upt(a , i) , upt(b , i)));
                if(i * i < c)
                {
                    ans = min(ans , lcm(upt(a , c / i) , upt(b , c / i)));
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
/*
0:15 看完 4 题题面
0:28 写完 T1
0:30 大样例全过
0:33 测了时间没问题直接交
*/
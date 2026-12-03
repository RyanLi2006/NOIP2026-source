#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 8;
inline LL read()
{
    LL num = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-')
        {
            f = 0;
        }
        ch = getchar();
    }
    while('0' <= ch && ch <= '9')
    {
        num = (num << 3) + (num << 1) + ch - '0';
        ch = getchar();
    }
    return (f == 1 ? num : -num);
}
LL gcd(LL a, LL b)
{
    if(b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}
int n, m[10] = {0, 1, 3, 6, 7, 8, 9};
int main()
{
    /*//n = read();
    //cin >> m;
    // cout << gcd(n, m);
    //freopen(".in", "r", stdin);
    //freopen(".out", "w", stdout);
    int k = 6;
    for(int i = 1; i <= 360;i++)
    {
        cout << i << " " << gcd(i, i + k) << " " << i * (i + k) / gcd(i, i + k) << "\n";
    }
    //cout << ceil(4.0/3);*/
    cout << upper_bound(m[0], m[6], 9) - m;
    fclose(stdin);
    fclose(stdout);
    return 0;
}

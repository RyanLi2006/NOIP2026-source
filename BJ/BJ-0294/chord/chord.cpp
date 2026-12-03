#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, T;
int a, b;
inline int gcd(int x, int y)
{
    if(y==0) return x;
    else return gcd(y, x%y);
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> c >> T;
    while(T--)
    {
        cin >> a >>b;
        if(abs(a-b) == 1)
        {
            cout << a*b<<"\n";
            continue;
        }
        if(a == b)
        {
            cout << a <<"\n";
            continue;
        }
        if(a > b) swap(a, b);
        int n = b-a;
        int ans = a * b / gcd(a, b);
        for(int i = 1; i * i <= n; i++)
        {
            if(n % i == 0)
            {
                int delta = i - (a % i);
                int A = a + delta;
                int B = b + delta;
                ans = min(ans, A * B / gcd(A, B));
                int j = n / i;
                delta = j - (a % j);
                A = a + delta;
                B = b + delta;
                ans = min(ans, A * B / gcd(A, B));
            }
        }
        cout << ans << "\n";
    }
    //O(T * sqrt(n))
    return 0;
}

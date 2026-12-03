#include<bits/stdc++.h>

using namespace std;

int c, t;
long long ans, a, b;

long long gcd(long long a, long long b)
{
    if(b==0)  return a;
    return gcd(b, a % b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;

    while(t--)
    {
        cin >> a >> b;
        if(a < b){
            long long tmp = b;
            b = a;
            a = tmp;
        }
        long long g = gcd(a, b);
        if(g != 1)  a /= g, b /= g;
        if(a - b == 1){
            ans = a * b;
            cout << ans * g<< '\n';
            continue;
        }
        if(a % b == 0)
        {
            ans = a;
            cout << ans * g<< '\n';
            continue;
        }
        int k = a / b;
        long long x = -1;
        if(k >= 2)
        {
            for(int i = k; i > 1; i--)
            {
                if((a - k * b) % (k - 1) == 0)
                {
                    x = (a - k * b) / (k - 1);
                    ans = a + x;
                    break;
                }
            }
        }
        else if(k == 1)
        {
            long long dif = a -b;
            long long k = a / dif;
            a = (k+1) * dif;
            b = k * dif;
             ans = a / gcd(a, b) * b;
        }
        if(x == -1){
            long long dif = a -b;
            long long k = a / dif;
            a = (k+1) * dif;
            b = k * dif;
            ans = a / gcd(a, b) * b;
        }
        ans *= g;
        cout << ans << '\n';
    }

    return 0;
}

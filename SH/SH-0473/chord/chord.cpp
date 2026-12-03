#include<iostream>
#include<algorithm>
#include<cstring>
#include<cstdio>
#include<cmath>
using namespace std;

int getgcd(int x , int y)
{
	if (y == 0) return x;
	return getgcd(y , x % y);
}

int main()
{
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int C , T;
    cin >> C >> T;
    while (T--)
    {
        int a , b;
        cin >> a >> b;
        int c = abs(a - b);
        long long ans = 1ll * a * b / getgcd(a , b);
        for (int i = 1; i * i <= c; i++)
        {
            if (c % i == 0)
            {
                int x = i - a % i;
                ans = min(ans , 1ll * (a + x) * (b + x) / i);
                x = (c / i) - a % (c / i);
                ans = min(ans , 1ll * (a + x) * (b + x) / (c / i));
            }
        }
        cout << ans << '\n';
    }
    return 0;
}

#include <iostream>
#define int long long
using namespace std;

const int N = 5e3 + 5 , MOD = 1e9 + 7;
int a[N] , mul = 1;
signed main()
{
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    int c , t;
    cin >> c >> t;
    while(t--)
    {
        int n , p;cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n * (n + 1) / 2; i++)
        {
            mul = mul * p;
            mul %= MOD;
        }
        cout << mul << endl;
    }
    return 0;
}

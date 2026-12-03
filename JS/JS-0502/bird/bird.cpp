#include <iostream>
using namespace std;
const long long po = 1000000007;
long long c,t;
long long fp(long long x,long long y)
{
    if (x == 0 || x == 1)
        return x;
    long long ans = 1;
    while (y)
    {
        if (y & 1)
            ans = (ans * x) % po;
        y >>= 1;
        x = x % po * x % po;
    }
    return ans;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        int n,p;
        cin >> n >> p;
        p %= po;
        long long a[5005];
        for (int i = 1;i <= n;i++)
            cin >> a[i];
        long long sum = 0;
        for (int i = 0;i <= n * n;i++)
            sum = (sum + fp(p,i) % po) % po;
        cout << sum << endl;
    }
    return 0;
}

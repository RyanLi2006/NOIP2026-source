#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
#define int long long
using namespace std;

int c , t;
int _lcm(int x , int y)
{
    return (x * y / __gcd(x , y));
}
signed main()
{
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    cin >> c >> t;
    while(t--)
    {
        int a , b;
        cin >> a >> b;
        if(a < b) swap(a , b);
        int d = abs(a - b) , minn = _lcm(a , b);
        for(int i = 1; i * i <= d; i++)
        {
            if(d % i == 0)
            {
                int delta = i - b;
                if(delta > 0) minn = min(minn , _lcm(a + delta , b + delta));
                delta = d / i - b;
                if(delta > 0) minn = min(minn , _lcm(a + delta , b + delta));
            }
        }
        int delta = ceil(1.0 * b / d) * d - b;
        if(delta > 0) minn = min(minn , _lcm(a + delta , b + delta));
        cout << minn << endl;
    }
    //824 824
    return 0;
}
//diff chord.out chordbl.out -w

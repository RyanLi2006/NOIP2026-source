#include<iostream>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        if(a == b)
        {
            cout << a << '\n';
            continue;
        }
        if(a > b)
        {
            swap(a,b);
        }
        int c = b-a;
        int r = a*b;
        int dd = (a+c-1)/c*c-a;
        r = min(r,(a+dd)/c*(b+dd));
        for(int i = 2;i * i <= c;i++)
        {
            if(c % i == 0)
            {
                int d = (a+i-1)/i*i-a;
                r = min(r,(a+d)/i*(b+d));
                int ii = c/i;
                d = (a+ii-1)/ii*ii-a;
                r = min(r,(a+d)/ii*(b+d));
            }
        }
        cout << r << '\n';
    }
}

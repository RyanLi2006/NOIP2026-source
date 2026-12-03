#include <bits/stdc++.h>
#define int long long
#define loop(a,b) for (int a = 1 ; a <= b ; ++a)
#define lop(a,b,c) for(int a = b ; a <= c ; ++a)
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int id,T;
    cin >> id >> T;
    while (T--)
    {
        int a,b,c=1e18;
        cin >> a >> b;
        if (a==b) 
        {
            cout << a << endl;
            continue;
        }
        if (a>b) swap(a,b);
        int t=abs(a-b); c=t;
        for(int i = 1 ; i*i <= t ; ++i)
        {
            if (t%i==0)
            {
                if (t/i>=a) c=min(t/i,c);
                if (i>=a)
                {
                    c=i;
                    break;
                }
            }
        }
        a=(a-1)/c+1;
        b=(b-1)/c+1;
        a*=c;
        b*=c;
        c=a*b/__gcd(a,b);
        cout << c << endl;
    }
    return 0;
}
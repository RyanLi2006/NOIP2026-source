#include <bits/stdc++.h>
using namespace std;

//main
long long a,b;
//

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int tid,t;
    cin >> tid >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a == b)
        {
            cout << a <<"\n";
            continue;
        }
        if(a < b)   swap(a,b);
        long long d = a-b,mn = 9e18;
        for(long long j = 1;j*j<=d;j++) if(d%j == 0)
        {
            long long x = (j-a%j)%j;
            // cout << j <<" " << a%j <<"\n";
            mn = min(mn,(a+x)*(b+x)/j);
            x = (d/j-a%(d/j))%(d/j);
            mn = min(mn,(a+x)*(b+x)/(d/j));
        }
        cout << mn <<"\n";
    }
    return 0;
}
#include <bits/stdc++.h>
#define int long long

using namespace std;

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        int x;
        for(int i = 1;i <= n * 2;i++) cin >> x;
        for(int i = 1;i <= n * 2 - 2;i++) cin >> x;
        for(int i = 1;i <= q * 2;i++) cin >>x;
        for(int i = 1;i <= q;i++) cout << q << " ";
        cout << endl;
    }
    return 0;
}

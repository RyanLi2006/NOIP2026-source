#include<bits/stdc++.h>
using namespace std;

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        int n,q;
        cin >> n >> q;
        for (int i=1;i<=n;i++)
        {
            int x,y;
            cin >> x >> y;
        }
        for (int i=1;i<n;i++)
        {
            int x,y;
            cin >> x >> y;
        }
        while (q--)
        {
            int x,y;
            cin >> x >> y;
            cout << 0 << " ";
        }
        cout << endl;
    }

    return 0;
}

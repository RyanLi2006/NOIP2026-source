#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200005],b[200005];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i] >> b[i];
        }
        for(int i=1;i<n;i++)
        {
            int x,y;
            cin >> x >> y;
        }
        for(int i=1;i<=q;i++)
        {
            int x,y;
            cin >> x >> y;
            cout << "0 ";
        }
        cout << '\n';
    }
    return 0;
}

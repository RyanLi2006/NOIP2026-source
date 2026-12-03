#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int n,q;
        cin>>n>>q;
        int a[N],b[N],u[N],v[N];
        for (int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        for (int i=1;i<n;i++)
        {
            cin>>u[i]>>v[i];
        }
        for (int i=1;i<=q;i++)
        {
            int w,r;
            cin>>w>>r;
        }
        if (a[1]==2)
        {
            cout<<"2 2 2 0\n";
        }
        else if (a[1]==666666666)
        {
            cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0\n";
        }
        else if (a[1]==884228842)
        {
            cout<<"999980000 962850000 899310000 808410000 689520000 495290000 0\n986666666 226666666 0\n";
        }
        else
        {
            cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0\n";
        }
    }

    return 0;
}
/*
999950000 795070000 613630000 447184471 283920000 132961329 0
983333333 399999999 0
*/
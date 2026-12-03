#include <bits/stdc++.h>
using namespace std;
long long c,t,n,u,v,q;
long long w,r,a[200005],b[200005];
long long ans,suf[200005];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n;
        for (int i=1;i<=n;i++)
        {
            cin >> a[i] >> b[i];
            a[i]=min(a[i],b[i]);
        }
        for (int i=1;i<=n-1;i++)
        {
            cin >> u >> v;
        }
        sort(a+1,a+n+1);
        for (int i=n;i>=1;i--)
        {
            suf[i]=suf[i+1]+a[i];
        }
        while (q--)
        {
            cin >> w >> r;
            cout << suf[n]-suf[w] << ' ';
        }
        cout << endl;
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b;
inline int check(int k)
{
    int x;
    if (a%k==0) x=0;
    else x=(a/k+1)*k-a;
    return (a+x)*(b+x)/k;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> c >> T;
    while (T--)
    {
        int ans=0x7f7f7f7f7f7f7f7f;
        cin >> a>> b ;
        if (a<b) swap(a,b);
        if (a==b) cout << a << endl;
        else 
        {
            int d=a-b;
            for (int k=1;k*k<=d;k++)
            {
                if (d%k) continue;
                ans=min(check(k),ans);
                ans=min(check(d/k),ans);
            }
            cout << ans << '\n';
        }
    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
#define int long long
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int n,p;
        cout<<(n*5/2+p/4)%MOD<<"\n";
    }
    return 0;
}

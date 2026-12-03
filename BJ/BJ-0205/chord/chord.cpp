#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+10;
int c,t,a,b;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int ans=INF;
        cin>>a>>b;
        int m=abs(a-b);
        for(int i=0;i<=m;++i)
        {  
            ans=min(ans,a*b/__gcd(a,b));
            ++a,++b;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
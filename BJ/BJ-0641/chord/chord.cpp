#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=0;
int c,t,a,b,ans;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        ans=a*b/__gcd(a,b);
        if(a<b) swap(a,b);
        for(int i=1;i*i<=a-b;i++)
        {
            if((a-b)%i==0)
            {
                int fl=b/i;
                if(fl*i<b) fl++;
                fl=fl*i-b;
                ans=min(ans,(a+fl)*(b+fl)/__gcd(a+fl,b+fl));
                int l=(a-b)/i;
                fl=b/l;
                if(fl*l<b) fl++;
                fl=fl*l-b;
                ans=min(ans,(a+fl)*(b+fl)/__gcd(a+fl,b+fl));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
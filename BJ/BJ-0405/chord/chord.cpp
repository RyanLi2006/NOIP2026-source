#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--)
    {
        int a,b; cin>>a>>b;
        if(a>b) swap(a,b);
        if(a == b || __gcd(a,b) == a)
        {
            cout<<b<<endl;
            continue;
        }
        if(b == a+1)
        {
            cout<<a*b<<endl;
            continue;
        }
        int kx = b-a;
        int k = b-a;
        if(k<=2e4)
        {
            int ans = a*b/__gcd(a,b);
            for(int i = 1;i<=k;i++)
            {
                int x = a+i; int y = b+i;
                ans = min(ans,x*y/__gcd(x,y));
            }
            cout<<ans<<endl;
            continue;
        }

        if(kx < a)
        {
            int ansb = ceil(1.0*b/kx) * kx;
            int ansa = (ansb-kx);
            int ans = ansa*ansb/__gcd(ansa,ansb);
            cout<<ans<<endl;
            continue;
        }
        else
        {
            int tans = k;
            for(int i = 2;i<=sqrt(k);i++)
            {
                if(k%i == 0 && i>=a) tans = min(tans,i);
                if(k%i == 0 && (k/i)>=a) tans = min((k/i),tans);
            }
            cout<<tans*(tans+k)/__gcd(tans,tans+k)<<endl;
        }
    }
    return 0;
}

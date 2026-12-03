#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int x,int y)
{
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a>b) swap(a,b);
        b=b-a;
        int x=a;
        int g=(a/gcd(a,b+a))*(b+a);
        int ans=g;
        for(int i=1;i*i<=b;i++)
        {
            if(b%i==0)
            {
                int cnt=x%i;
                cnt=i-cnt;
                cnt=cnt+a;
                cnt=(cnt/i)*(b+cnt);
                ans=min(ans,cnt);
                int u=b/i;
                cnt=x%u;
                cnt=u-cnt;
                cnt=cnt+x;
                cnt=(cnt/u)*(b+cnt);
                ans=min(ans,cnt);
                //if(ans<a*b&&a>114514) cout << cnt << endl;
                /*if(cnt==6)
                {
                    cout << x << " " << b << " " << u << endl;
                }*/
            }
        }
        //if(a>114514) cout << ans << endl;
        cout << ans << "\n";
    }


    return 0;
}
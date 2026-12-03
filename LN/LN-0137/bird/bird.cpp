#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while(T--)
    {
        int ans = LLONG_MAX;
        int a,b;
        cin >> a >> b;
        //cout << "nihao!!";
        if(a==b)
        {
            cout << a << endl;
            continue;
        }
        if(a%b==0)
        {
            cout << a << endl;
            continue;
        }
        if(a < b)
        swap(a,b);
        int c = a-b;
        
        if(__gcd(a,b)==1)
        {
            ans = a*b;
        }
        else ans = (a*b)/__gcd(a,b);
        for(int i = 0;i<=c;i++)
        {
            int ai = a+i;
            int bi = b+i;
            int g = __gcd(a,b);
            int nihao = 0;
            if(ai%bi==0)
            {
                nihao = ai;
                ans = min(ans,nihao);
                //printf(" !!%lld %lld",ai,bi);
                break;
            }
            else if(g==1)
            {
                nihao = ai*bi;
            }
            else nihao = (ai*bi)/__gcd(ai,bi);
            //if(ans > nihao) printf(" !!%lld %lld",ai,bi);
            ans = min(ans,nihao);
        }
        cout << ans << endl;
    }
}
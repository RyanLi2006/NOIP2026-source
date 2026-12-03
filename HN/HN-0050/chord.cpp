/*
9.14done
瞪了半天才发现的神秘性质，只要枚举差的因数维护答案最小值就行了


Big Surprise~~~
12.56
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long


signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T;
    cin>>T>>T;
    while(T--)
    {
        int a1,b1;
        cin>>a1>>b1;
        if(a1>b1) swap(a1,b1);
        int maxd = b1-a1;
        // cerr<<maxd<<' ';
        if(maxd == 0)
        {
            cout<<a1<<endl;
            continue;
        }
        int ans = 1e18;
        for(int i=1;i*i <= maxd;i++)
        {
            int a=a1,b=b1;
            if(maxd % i)    continue;
            int x = (i - (a%i))%i;
            a += x;b+=x;
            ans = min(ans,a*b/__gcd(a,b));

            a=a1;b=b1;
            int ci = maxd/i;
            x = (ci - (a%ci))%ci;
            a += x;b+=x;
            ans = min(ans,a*b/__gcd(a,b));
        }
        cout<<ans<<endl;
    }
    return 0;
}
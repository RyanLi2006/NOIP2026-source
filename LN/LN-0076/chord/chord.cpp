#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long x,y;
        cin>>x>>y;
        long long a=min(x,y);
        long long b=max(x,y);
        long long d=b-a;
        if(d==0)
        {
            cout<<a<<endl;
        }
        else if(a>d)
        {
            long long e=a%d;
            long long q=d-e;
            long long ans=0;
            if(e==0)
            {
                ans=a/d*b;
            }
            else
            {
                ans=(a+q)/d*(b+q);
            }
            cout<<ans<<endl;
        }
        else
        {
            long long e=d%a;
            long long f=(d-e)/a;
            while(e%f!=0)
            {
                f--;
                e+=a;
            }
            long long q=e/f;
            long long ans=b+q;
            cout<<ans<<endl;
        }

    }
    return 0;
}

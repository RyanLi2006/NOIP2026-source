#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        int d=b-a;
        if(d==0)
            cout<<a<<"\n";
        else if(d==1)
            cout<<a*b<<"\n";
        else if(b%a==0)
            cout<<b<<"\n";
        else
        {
            if(d<a)
            {
                int cnt=1;
                while(d*cnt<a)
                    cnt++;
                d*=cnt;
            }
            else
            {
                int sq=sqrt(d)+1;
                for(int i=sq;i>=2;i--)
                {
                    while(d%i==0&&d/i>=a)
                        d/=i;
                }
            }
            int c=d-a;
            a=d;
            b+=c;
            cout<<(a/__gcd(a,b))*(b/__gcd(a,b))*(__gcd(a,b))<<"\n";
        }
    }
    return 0;
}
//999999937

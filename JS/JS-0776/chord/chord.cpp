#include<bits/stdc++.h>
using namespace std;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        long long d=b-a;
        if(d==0)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a<=d)
        {
            long long l,j;
            for(long long i=1;i*i<=d;i++)
            {
                if(d%i==0)
                {
                    if(a<=i)
                    {
                        l=i;
                        break;
                    }
                    if(a>d/i)
                    {
                        break;
                    }
                    l=d/i;
                }
            }
            long long ans=l-a+b;
            cout<<ans<<'\n';
        }else
        {
            long long i=ceil(a*1.0/d);
            long long ans=d*i*(i+1);
            cout<<ans<<'\n';
        }
    }
    return 0;
}

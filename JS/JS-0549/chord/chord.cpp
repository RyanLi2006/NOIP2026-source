#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i1=1;i1<=t;i1++)
    {
        cin>>a>>b;
        long long yw=a,cr=b;
        a=max(yw,cr);
        b=min(yw,cr);
        int d=a-b;
        //cout<<a<<' '<<b;
        if(a==b)
        {
            cout<<a<<endl;
        }
        else if((a-b)==1||(a-b)==-1)
        {
            cout<<a*b<<endl;
        }
        else
        {
            if(a%d==0)
            {
                cout<<a*b/d<<endl;
            }
            else
            {
                int h;
                for(int i=a;i<=a+d;i++)
                {
                    if(i%d==0)
                    {
                        h=i;
                        break;
                    }
                }
                long long ans=LONG_LONG_MAX;
                //cout<<h<<' ';
                for(int i=a;i<=h;i++)
                {
                    int z=__gcd(i,i-d);
                    //cout<<ans<<' ';
                    long long u;
                    u=long(i)*long(i-d);
                    //cout<<u<<endl;
                    if(u/(long(z))<ans)
                    {
                        ans=(u/long(z));
                    }
                }
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}

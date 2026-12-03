#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int cid,T;
    cin>>cid>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        int d=a-b;
        if((!d) || b==1){cout<<a<<'\n';continue;}
        if(d==1){cout<<a*b/__gcd(a,b)<<'\n';continue;}
        if(d>=b)
        {
            int lim=sqrt(d);
            int fl=0,num=-1;
            for(int i=b;i<=lim;i++)
                if(d%i==0)
                {
                    num=i,fl=1;break;
                }
            if(!fl)
                for(int i=lim;i>=1;i--)
                    if(d%i==0 && (d/i)>b)
                    {
                        num=d/i,fl=1;break;
                    }
            if(fl)
            {
                cout<<num+d<<'\n';continue;
            }
        }
        b=d*(ceil(1.0*b/d));
        cout<<(b+d)*b/__gcd(b+d,b)<<'\n';
    }
    return 0;
}
#include <bits/stdc++.h>;
using namespace std;
signed main()
{
    ios::sync_with_stdio(false);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int op;op++;
    long long c,t,a,b,ol,oi;
    cin>>c>>t;

    if(c>=10&&c<=12)
    {
        for(int i=1;i<=t;i++)
        {
            cin>>a>>b;
            cout<<a*b<<endl;
        }
    }
    if(c>=1&&c<=9)
    {
         for(int i=1;i<=t;i++)
         {
             cin>>a>>b;
             oi=max(a,b);
             ol=a*b;
            for(int i=a*b;i>=oi;i--)
            {
                if(i%a==0&&i&b==0)
                ol=i;
            }
            cout<<ol<<endl;
         }

    }
    return 0;
}

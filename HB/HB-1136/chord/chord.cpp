
#include <bits/stdc++.h>
using namespace std;
long long c,n,a,b;
//康神开播了？真的假的？
//SIU
//罗哥回归了？镇的家的
int main()
{
    freopen("chord6.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>n;
    while(n--)
    {
        cin>>a>>b;
        if(abs(a-b)==1) cout<<a/__gcd(a,b)*b<<endl;
        else if(abs(a-b)<=10000)
        {
            long long minn=a/__gcd(a,b)*b;
            for(int i=1;i<=10000;i++)
            {
                long long da=a+i,db=i+b;
                minn=min(minn,da/__gcd(da,db)*db);
            }
            cout<<minn<<endl;
        }
        else cout<<2*abs(a-b)<<endl;
    }
    return 0;
}

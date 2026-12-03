#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,l,r,B,x,minn;
double lc;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        minn=a*b/__gcd(a,b);
        if(a>b)swap(a,b);
        lc=b*1.0/a;
        r=ceil(lc);
        if(r>=2e7)
        {
            cout<<minn<<"\n";
            continue;
        }
        for(int i=1;i<=max(r);i++)
        {
            if(i==1)
            {
                x=0;
            }
            else
            {
                B=b-a*i;
                x=B/(i-1);
            }
            // cout<<x<<" "<<minn<<" ";
            if(x>=0)
            {
                minn=min(minn,(a+x)*(b+x)/__gcd((a+x),(b+x)));
            }
        }
        cout<<minn<<"\n";
    }
    return 0;
}
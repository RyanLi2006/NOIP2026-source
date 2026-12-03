#include<bits/stdc++.h>
#define int long long
using namespace std;
int lca(int a,int b)
{
    return a*b/__gcd(a,b);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(abs(a-b)==1)
        {
            cout<<a*b<<'\n';
        }
        else
        {
            int ca=abs(a-b);
            int minn=lca(a,b);
            for(int i=1;i*i<=ca;++i)
            {
                if(ca%i==0 and i>=min(a,b))
                {
                    minn=min(minn,lca(i,max(a,b)+i-min(a,b)));
                }
                else
                {
                    int ii=min(a,b)/i+1;
                    ii*=i;
                    minn=min(minn,lca(ii,max(a,b)+ii-min(a,b)));
                }
                if(ca%i==0 and ca/i>=min(a,b))
                {
                    minn=min(minn,lca(ca/i,max(a,b)+ca/i-min(a,b)));
                }
                else
                {
                    int ii=min(a,b)/(ca/i)+1;
                    ii*=(ca/i);
                    minn=min(minn,lca(ii,max(a,b)+ii-min(a,b)));
                }
            }
            cout<<minn<<'\n';
        }
    }
    return 0;
}

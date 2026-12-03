#include<bits/stdc++.h>
using namespace std;
long long Gcd(long long aa,long long bb)
{
    if(aa>bb)
        swap(aa,bb);
    if(aa==0)
        return bb;
    return Gcd(bb%aa,aa);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b,minn=1e18;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        if(a>b)//保证a<=b
            swap(a,b);
        long long cha=b-a;
        for(long long i=1;i<=sqrt(cha);i++)
        {
            if(cha%i==0)
            {
                long long yi=i,er=cha/i;
                long long biana=((a-1)/yi+1)*yi,bianb=((b-1)/yi+1)*yi;//（-1是因为比如 3 4 5 6 应该变成 3 6 6 6）
                minn=min(minn,biana*bianb/Gcd(biana,bianb));
                biana=((a-1)/er+1)*er,bianb=((b-1)/er+1)*er;
                minn=min(minn,biana*bianb/Gcd(biana,bianb));
            }
        }
        cout<<minn<<"\n";
    }
    return 0;
}
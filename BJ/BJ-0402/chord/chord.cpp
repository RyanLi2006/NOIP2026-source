#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    if(b%a==0)
    {
        return a;
    }
    else
    {
        return gcd(b%a,a);
    }
}
long long rgcd(long long a,long long b)
{

    return (a*b)/gcd(a,b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    for(long long i=1;i<=t;i++)
    {
        long long a,b;
        cin>>a>>b;
        if(a>b)
        {
            swap(a,b);
        }

        if(b%a==0)
        {
            cout<<b<<endl;
            continue;
        }

        long long cha=b-a;          //num of   cha of a,b
        long long kup=((a-1)/cha)+1; //how many cha _ upper part
        long long klow=1;             //how many cha _ lower part
        if(kup==1)
        {
            for(long long j=2;j<=cha;j++)
            {
                long long nowmin=cha/j;//if klow=j(mincha=cha/j) , mincha=?
                if(nowmin<a)
                {
                    break;
                }
                if(cha%j!=0)
                {
                    continue;
                }
                klow=j;
            }
        }

        long long mincha=cha*kup/klow;
        cout<<rgcd(mincha,mincha+cha)<<endl;
    }
    return 0;
}

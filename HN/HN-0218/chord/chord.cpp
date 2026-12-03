#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long gcd(long long n1,long long n2)
{
    long long n3=n1,n4=n2;
    if(n3%n4==0)
    {
        return n3;
    }
    if(n4%n3==0)
    {
        return n4;
    }
    long long mcd=1;
    while(true)
    {
        if(n3<n4)
        {
            swap(n3,n4);
        }
        long long nn=n3%n4;
        if(nn==0)
        {
            break;
        }
        n3=nn;
        mcd=nn;
    }
    if(mcd==1)
    {
        return n1*n2;
    }
    return ((n1/mcd)*(n2/mcd))*mcd;
}
unsigned long long ifgcd(unsigned long long n1,unsigned long long n2)
{
    unsigned long long n3=n1,n4=n2;
    if(n3%n4==0)
    {
        return n3;
    }
    if(n4%n3==0)
    {
        return n4;
    }
    return -1;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&a,&b);
    unsigned long long n5,n6;
    for(long long int i=1;i<=b;i++)
    {
        scanf("%lld%lld",&n5,&n6);
        if(min(n5,n6)*2>max(n5,n6))
        {
            printf("%lld\n",gcd(n5,n6));
            continue;
        }
        unsigned long long s=0;
        while(true)
        {
            unsigned long long h=ifgcd(n5+s,n6+s);
            if(h==-1)
            {
                s++;
                continue;
            }
            else
            {
                if(h==-1)
                {
                    printf("%lld\n",n5*n6);
                    break;
                }
                printf("%lld\n",h);
                break;
            }
        }
    }
    return 0;
}

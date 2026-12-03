#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
int n,c;
LL gcd(LL a,LL b)
{
    if(b==0) return a;
    return gcd(b,a%b);
}
LL floor(LL x,LL y)
{
    if(x %y ==0 )return x/y;
    return x/y + 1;
}
LL work(LL a,LL b)
{
    if(a < b) swap(a,b);
    LL x = a - b;
    if(x == 0) return a;
    if(x== 1) return a * b;
    if(x/b!= 0)
    {
        LL g = 0;
        long long i;
        for( i = 1;i*i<= x;i++)
        {
            if(x %i == 0 && i >= b)
            {
                g= i;
                break;
            }

        }
        if(g==0)
        {
            for(;i>= 1;i-- )
            {
                if(x %i ==0 && x/i>= b) 
                {
                    g= x/i;
                    break;
                }  
            }
        }
        a += g-b;
        b = g;
        return a * b/gcd(a,b);
    }
    else 
    {
        LL g = floor(b,x);
        a= g*x-b + a;
        b= g*x;
        return a *b/gcd(a,b);
    }

}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&n);
    while(n--)
    {
        LL a,b;
        scanf("%lld%lld",&a,&b);
        printf("%lld\n",work(a,b)); 
    }
    return 0;
}
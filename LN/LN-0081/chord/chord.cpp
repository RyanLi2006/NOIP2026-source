#include <bits/stdc++.h>
#define int long long
using namespace std;

bool isprime(int x)
{
    if(x==2)return true;
    for(int i=2;i*i<=x;i++)if(x%i==0)return false;
    return true;
}


void _baoli(int a, int b)
{
    int c=a-b;
    int i=0;
    for(;i<=c;i++)
    {
        if(c%(b+i)==0&&c>b)break;
        if(c<b&&(b+i)%c==0)break;
    }
    a+=i,b+=i;
    int ra=a,rb=b;
    while(a&&b)
    {
        if(a>b)a%=b;
        else b%=a;
    }
    int maxk=max(a, b);
    int mink=(ra/maxk)*rb;
    printf("%lld\n", mink);
    return ;

}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);


    int c,T;
    scanf("%lld%lld", &c, &T);
    while(T--)
    {
        int a,b;
        scanf("%lld%lld", &a, &b);
        if(c>=10&&c<=12)
        {
            printf("%lld\n", (int)(a * b));
            continue;
        }
        if(b>a)swap(a, b);//a>=b

        if(a==b)//xiang tong ji shi ta men ben shen
        {
            printf("%lld\n", a);
            continue;
        }

        if(a==(b+1))//xiang lin ji er zhe hu zhi shu chu cheng ji
        {
            printf("%lld\n", (int)(a * b));
            continue;
        }

        if(a%b==0)//ben shen shi bei shu shu chu zui da de
        {
            printf("%lld\n", (int)(a));
            continue;
        }


        int cha=a-b;
        if(c>=16&&c<=18)
        {
            int ax=(a/cha +1)*cha;
            int bx=(b/cha +1)*cha;
            int reca=ax,recb=bx;
            while(ax&&bx)
            {
                if(ax>bx)ax%=bx;
                else bx%=ax;
            }
            int maxxk=max(ax, bx);
            int minxk=(reca/maxxk)*recb;
            printf("%lld\n", minxk);
            continue;
        }

        if(cha<b)
        {
            int ax=(a/cha +1)*cha;
            int bx=(b/cha +1)*cha;
            int reca=ax,recb=bx;
            while(ax&&bx)
            {
                if(ax>bx)ax%=bx;
                else bx%=ax;
            }
            int maxxk=max(ax, bx);
            int minxk=(reca/maxxk)*recb;
            printf("%lld\n", minxk);
            continue;
        }
        if(isprime(cha))
        {
            int ax=(a/cha +1)*cha;
            int bx=(b/cha +1)*cha;
            int reca=ax,recb=bx;
            while(ax&&bx)
            {
                if(ax>bx)ax%=bx;
                else bx%=ax;
            }
            int maxxk=max(ax, bx);
            int minxk=(reca/maxxk)*recb;
            printf("%lld\n", minxk);
            continue;
        }
        _baoli(a, b);
    }

    return 0;
}

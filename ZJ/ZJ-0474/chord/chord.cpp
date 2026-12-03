#include<bits/stdc++.h>

using namespace std;

#define int long long
#define uint unsigned long long
#define inf (LLONG_MAX>>1)

int c,T;
int a,b;
int ans;

int gcd(int a,int b)
{
    if(!b) return a;
    else return gcd(b,a%b);
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        scanf("%lld%lld",&a,&b);
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        if(a>b) swap(a,b);
        int d=b-a;
        if(a>=d)
        {
            int w1=(a+d-1)/d;
            ans=w1*(w1+1)*d;
        }
        else
        {
            ans=a/gcd(a,b)*b;
            for(int i=1;i*i<=d;++i)
            {
                if(d%i==0)
                {
                    int x=i;
                    int y=d/i;

                    if(x>=a)
                    {
                        ans=min(ans,x*(1+y));
                    }
                    else if(y>=a)
                    {
                        ans=min(ans,y*(x+1));
                    }
                }
            }
        }
        printf("%lld\n",ans);
    }
}
#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;

int c,t;
int a,b,ans;

void check(int u)
{
    int x=a,y=b;
    if(u<y)
    {
        if(y%u==0)
        {
            ans=min(ans,y/u*x);
        }
        else
        {
            y=(y/u+1)*u;
            x=(x/u+1)*u;
            ans=min(ans,y/u*x);
        }
    }
    else
    {
        ans=min(ans,x+(u-y));
    }
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a<b)swap(a,b);
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        int x=a-b;
        ans=9e18;
        for(int i=1;i*i<=x;i++)
        {
            if(x%i==0)
            {
                check(i);
                check(x/i);
            }
        }
        printf("%lld\n",ans);
    }
}

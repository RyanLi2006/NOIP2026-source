#include<bits/stdc++.h>
using namespace std;
int C,T,a,b,c;
long long ans;
long long cal(int a,int b,int g)
{
    int s=(b+g-1)/g*g;
    return 1ll*s*(s+c)/g;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        scanf("%d%d",&a,&b),ans=1e18;
        if(a<b)swap(a,b);
        c=a-b;
        if(!c)
        {
            printf("%d\n",b);
            continue;
        }
        for(int i=1;i<=c/i;i++)
        {
            if(c%i==0)
            {
                ans=min(ans,cal(a,b,i));
                ans=min(ans,cal(a,b,c/i));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
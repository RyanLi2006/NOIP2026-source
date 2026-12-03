#include<bits/stdc++.h>
#define LL long long
using namespace std;
int c,t;
int a,b;
LL ans;
void getans(int g,int k)
{
    int kk=a/g;
    if(kk*g<a)
        ++kk;
    ans=min(ans,(LL)g*((LL)kk*kk+(LL)kk*k));
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--)
    {
        ans=LONG_LONG_MAX;
        scanf("%d %d",&a,&b);
        if(a>b)
            swap(a,b);
        if(a==b)
        {
            printf("%d\n",a);
            continue;
        }
        int s=b-a;
        for(int i=1;i*i<=s;++i)
        {
            if(s%i)
                continue;
            int g1=i,g2=s/i;
            getans(g1,g2);
            getans(g2,g1);
        }
        printf("%lld\n",ans);
    }
    return 0;
}

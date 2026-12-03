#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,q;
ll a[500002];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll C,T;
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
       printf("\n");
       scanf("%lld%lld",&n,&q);
    ll sum=0;
       for(int i=1;i<=n;i++)
       {
           sum+=i;
           scanf("%lld",&a[i]);
       }
       printf("%lld\n",pow(q,sum));
    }
    return 0;
}

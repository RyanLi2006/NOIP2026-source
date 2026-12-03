#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long a[5002];
long long sum;
long long ksm(long long x,long long y)
{
    long long res=x;
    long long ans=1;
    while(y)
    {
        if(y&1==1)
        {
            ans=(ans*res)%1000000007;
        }
        res=(res*res)%1000000007;
        y=y/2;
    }
    return ans;
}
void dfs(long long w,long long last,long long he)
{
    if(w==n+1)
    {
        sum=(sum+ksm(q,he))%1000000007;
        return ;
    }
    for(long long i=last;i<=n;i++)
    {
        if(i==a[w])
        {
            dfs(w+1,min(i,w+1),he+i);
        }
        else{
            dfs(w+1,i,he+i);
        }

    }
    if(a[w]<last && (last<w || w==1))
    {
        dfs(w+1,w+1,he+a[w]);
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        sum=0;
        dfs(1,1,0);
        printf("%lld\n",sum);
    }
    return 0;
}

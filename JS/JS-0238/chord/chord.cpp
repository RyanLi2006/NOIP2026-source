#include<bits/stdc++.h>
using namespace std;
inline long long qread()
{
    long long re=0,f=1;
    int c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) re=(re<<1)+(re<<3)+c-'0';
    return re*f;
}
long long gcd(long long a,long long b)
{
    if(a>b) swap(a,b);
    if(a==0) return b;
    return gcd(b%a,a);
}
void solve()
{
    long long a=qread(),b=qread();
    if(a>b) swap(a,b);
    int maxx=b-a+1;
    long long minn=(a)*(b);
    for(int x=0;x<=maxx;x++)
    {
        minn=min(1ll*(a+x)*(b+x)/gcd(a+x,b+x),minn);
    }
    printf("%lld\n",minn);
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=qread(),t=qread();
    if(16<=c&&c<=18)
    {
        while(t--)
        {

        long long a=qread(),b=qread();
        if(a>b) swap(a,b);
        long long p=b-a;
        long long x=p-(a%p);
        long long minn=1ll*(a+x)*(b+x)/gcd(a+x,b+x);//1ll*(a+x)*(b+x)/gcd(a+x,b+x)
        printf("%lld\n",minn);
        }
        return 0;
    }

    while(t--)
    {
        solve();
    }
    return 0;
}//only 70 pts,I guess.

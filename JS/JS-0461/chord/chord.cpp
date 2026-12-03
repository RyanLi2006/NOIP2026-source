#include<bits/stdc++.h>
using namespace std;
long long a,b,pp,ans;
int zhi(int p)
{
    int t=0;
    for(int i=2;i<=sqrt(p);++i)
    {
        if(p%i==0)
        {
            ans=min(ans,(a+i-(a%i))*(b+i-(b%i))/i);
            pp=p/i;
            ans=min(ans,(a+pp-(a%pp))*(b+pp-(b%pp))/pp);
            t=1;
        }
    }
    if(t)return 1;
    return 0;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a-b==1||b-a==1)
        {
            long long p=a*b;
            cout<<p<<'\n';
            continue;
        }
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(b%a==0)
        {
            cout<<b<<'\n';
            continue;
        }
        if(a%b==0)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a<b)swap(a,b);
        long long p=a-b;
        if((a*b)%p==0)
        {
            cout<<a*b/p<<'\n';
            continue;
        }
        ans=min(a*b,(a+p-(a%p))*(b+p-(b%p))/p);
        if(zhi(p)==0)
        {
            cout<<(a+p-(a%p))*(b+p-(b%p))/p<<'\n';
            continue;
        }
        cout<<ans<<'\n';
    }
    return 0;
}

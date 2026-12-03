#include<bits/stdc++.h>
using namespace std;
// long long
long long c,t,a,b,minn,tt,i,ans;
long long gcd(long long n,long long m)
{
    if(n%m==0) return m;
    return gcd(m,n%m);
}
bool isprime(long long n)
{
    for(long long j=2;j*j<=n;j++) if(n%j==0) return 0;
    else return 1;
}
priority_queue<long long,vector<long long>,greater<long long> >q;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        //printf("%lld %lld\n",a,b);
        if(a<b) swap(a,b);
        if(a==b) ans=a;
        else if(abs(a-b)==1) ans=a*b;
        else if(a%b==0) ans=a;
        //else if(isprime(a-b)) ans=min(a*b/gcd(a,b),(a/(a-b)+1)*(a-b)*((a/(a-b)+1)*(a-b)-a+b)/(a-b));
        else if(b<a-b)
        {
            while(!q.empty()) q.pop();
            for(i=1;i*i<=a-b;i++)
            {
                if((a-b)%i==0)
                {
                    q.push(i);
                    q.push((a-b)/i);
                }
            }
            while(!q.empty())
            {
                if(q.top()>=b)
                {
                    ans=a+q.top()-b;
                    break;
                }
                q.pop();
            }
                /*minn=a*b;
                for(i=0;(a+i)*(b+i)<=minn*abs(a-b);i++)
                {
                    tt=(a+i)*(b+i)/gcd(a+i,b+i);
                    if(minn>tt) minn=tt;
                }
                ans=minn;*/
        }
        else if(a%(a-b)==0) ans=a*b/(a-b);
        else ans=min(a*b/gcd(a,b),(a/(a-b)+1)*(a-b)*((a/(a-b)+1)*(a-b)-a+b)/(a-b));


        //printf("%lld %lld\n",a+i,b+i);
        printf("%lld\n",ans);
    }
    return 0;
}

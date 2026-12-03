#include<bits/stdc++.h>
using namespace std;
long long op,T,a,b,w,t,te;
bool isprime(long long x)
{
    long long m=sqrt(x);
    for(long long i=2;i<=m;i++)
        if(x%i==0)return 0;
    return 1;
}
long long fprime(long long x,long long y)
{
    long long m=sqrt(x);
    if(m<y)
    {
        long long c=1;
        for(long long i=2;i<=m;i++)
            if(x%i==0)
            {
                if(x/i<y&&x/c>=y)return x/c;
                else c=i;
            }
    }
    else
    {
        long long c=1;
        for(long long i=2;i<=m;i++)
            if(x%i==0&&i>=y)return i;
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	cin>>op>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a-b==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        if(a%b==0)
        {
            cout<<a<<endl;
            continue;
        }
        w=a-b;
        if(isprime(w))
        {
            cout<<(a/w+1)*w<<endl;
            continue;
        }
        te=a*b/__gcd(a,b);
        if(w>b)t=fprime(w,b);
        else t=w;
        t=(a/t+1)*t;
        b=b+t-a;
        a=t;
        cout<<min(a*b/__gcd(a,b),te)<<endl;
    }
	return 0;
}

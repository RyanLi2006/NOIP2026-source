#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,ans;

long long gcd(long long a,long long b)
{
    if(a%b==0)
        return b;
    else
    {
        a=a%b;
        gcd(b,a);
    }
}

long long solve(long long a,long long b,long long ans)
{
    long long s=gcd(max(a,b),min(a,b));
    ans=a*b/s;
    return ans;
}

bool sushu(long long key)
{
    for(int i=2;i<=sqrt(key)+1;i++)
        if(key%i==0)
            return 0;
    return 1;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        a=0;
        b=0;
        ans=0;
        cin>>a>>b;
        long long key=max(a-b,b-a);
        if(a==0 or b==0)
        {
            cout<<(a+1)*(b+1)<<endl;
            continue;
        }
        else if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        else if(key==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        ans=solve(a,b,ans);
        long long d=solve(a+1,b+1,d),j=2;
        while(j<=max(a,b))
        {
            if(ans>=d)
                ans=d;
            d=solve(a+j,b+j,d);
            j++;
        }
        cout<<ans<<endl;
    }
    return 0;
}

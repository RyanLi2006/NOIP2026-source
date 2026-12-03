#include<bits/stdc++.h>
using namespace std;
long long a,b;
int T,C;
long long ans=0;
long long k=0;
long long gcd_(long long x,long long y)
{
    if(y==0)
        return x;
    return gcd_(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C;
    cin>>T;
    while(T--)
    {
        cin>>a>>b;
        k=0;
        ans=LONG_LONG_MAX;
        if(a>b)
            swap(a,b);
        long long ing=b-a;
        ans=a*b/gcd_(a,b);
        if(ing==0)
        {
            cout<<a<<"\n";
            continue;
        }
        else if(ans==a)
        {
            cout<<a<<"\n";
            continue;
        }
        else if(ans==b)
        {
            cout<<b<<"\n";
            continue;
        }
        else if(ing==1)
        {
            ans=a*b;
            cout<<ans<<'\n';
            continue;
        }
        for(long long i=1,j=0;i*i<=ing;i++)
        {
            if(ing%i!=0)
                continue;
            j=ing/i;
            long long x=a%i,y=0,kk=0;
            x=i-x,kk=x;
            y=b+x;x=a+x;
            long long z=x*y/gcd_(x,y);
            if(z<ans)
                ans=z,k=kk;
            x=a%j,y=0,kk=0;
            x=j-x,kk=x;
            y=b+x,x=a+x;
            z=x*y/gcd_(x,y);
            if(z<ans)
                ans=z,k=kk;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
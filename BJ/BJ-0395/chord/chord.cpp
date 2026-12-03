//T1
#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b)
{
    if(a==0) return b;
    return gcd(b%a,a);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,T;
    long long a,b;
    cin>>c>>T;
    if(10<=c && c<=12) // |a-b|=1
    {
        while(T--)
        {
            cin>>a>>b;
            cout<<a*b<<endl;
        }
    }
    else if(16<=c && c<=18) // |a-b|=prim
    {
        while(T--)
        {
            cin>>a>>b;
            if(a>b) swap(a,b);
            long long temp=abs(b-a);
            for(int i=0;i<=temp;i++)
            {
                if((a+i)%temp==0)
                {
                    a+=i;
                    b+=i;
                    break;
                }
            }
            cout<<(a/gcd(a,b)*b)<<endl;
        }
    }
    else
    {
        for(int j=1;j<=T;j++)
        {
            cin>>a>>b;
            if(a>b) swap(a,b);
            if(abs(a-b)==1) cout<<a*b<<endl;
            else if(a==b) cout<<a<<endl;
            else if(gcd(a,b)==a) cout<<b<<endl;
            else
            {
                long long ans=a/gcd(a,b)*b;
                for(int i=1;i<=100000;i++)
                {
                    long long tans;
                    tans=(a+i)/gcd(a+i,b+i)*(b+i);
                    if(tans<ans) ans=tans;
                    if(gcd(a+i,b+i)==(a+i)) break;
                }
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}

//ans=k*abs(a-b)?

#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    long long r=a%b;
    if(r==0)
        return b;
    return gcd(b,r);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        long long g,ans,x;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a<b)
            swap(a,b);
        if((a-b)<=b)
        {
            g=a-b;
            if(b%g==0)
                x=0;
            else
                x=g+b/g*g-b;
            ans=(a+x)*(b+x)/g;
            cout<<ans<<endl;
        }
        else
        {
            long long c=a-b;
            for(long long i=b;i<=c;i++)
            {
                if(c%i==0)
                {
                    g=i;
                    ans=(a+i-b)*i/g;
                    cout<<ans<<endl;
                    break;
                }
            }
            //long long minn=1000000005;
            //for(long long x=0;;x++)
            //{
                //long long d=a*b/(gcd(a,b));
                //minn=min(minn,d);
                //if(d==b)
                    //break;
            //}
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

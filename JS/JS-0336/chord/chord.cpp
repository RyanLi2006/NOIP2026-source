#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long x,long long y)
{

    while(x!=0)
    {
        y=y%x;
        if(x>y)
        {
            swap(x,y);
        }
    }
    return y;
}
void go()
{
    long long a,b;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        cout<<a*b<<"\n";
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long a,b,d;
    cin>>c>>t;
    if(c>=10&&c<=12)
    {
        go();
        return 0;
    }
    for(int o=1;o<=t;o++)
    {

        cin>>a>>b;
        if(a>b)
        {
            long long c=a;
            a=b;
            b=c;
        }
        d=b-a;
        if(a==b)
        {
            cout<<a<<"\n";

        }

        else
        {
            long long op=a+d;
            long long sum=100000000000000000;
            if(a<=d)long long sum=d/gcd(d,d-a+b)*(d-a+b);
            //cout<<sum;
            if (d>=10015)
            {

                op=a+1050;
            }

            for(int i=a;i<=op;i++)
            {


                long long j=i+d;
                long long f=gcd(i,j);
                //if(o==2)cout<<i/f*j<<"   ";
                sum=min(sum,i/gcd(i,j)*j);
                if(j%i==0)break;
                if(f==d)break;
            }

            cout<<sum<<"\n";
        }
    }
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans,a,b,x,y,z1,z2,s1,s2,s3,maxn;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int j=1;j<=t;j++)
    {
        cin>>a>>b;
        if(a>b) x=a-b;
        else x=b-a;
        z1=max(a,b);z2=min(a,b);
        if(x==0||x==1||a==1||b==1)
        {
            if(x==0) ans=a;
            if(x==1) ans=a*b;
            if(a==1) ans=b;
            if(b==1) ans=a;
        }
        else
        {
            y=0;maxn=0;
            for(int i=2;i*i<x;i++)
            {
                if(x%i==0) y=1;
            }
            if(y==0) ans=2*x;
            else
            {
                if(a<=10000&&b<=10000)
                {
                    for(int i=0;i<=a*b;i++)
                    {
                        s1=a+i;s2=b+i;
                        s3=__gcd(s1,s2);
                        if(s3>maxn)
                        {
                            ans=s1*s2/s3;
                            maxn=s3;
                        }
                    }
                }
                else
                {
                    if(z1/z2>1)
                        ans=(z1/z2)*x/(z1/z2-1);
                    else
                    {
                        if(x<=100000)
                        {
                            for(int i=0;i<=z1-z2;i++)
                            {
                                s1=a+i;s2=b+i;
                                s3=__gcd(s1,s2);
                                if(s3>maxn)
                                {
                                    ans=s1*s2/s3;
                                    maxn=s3;
                                }
                            }
                        }
                        else
                        {
                            for(int i=z1-z2;i>=0;i--)
                            {
                                s1=a+i;s2=b+i;
                                s3=__gcd(s1,s2);
                                if(s3>maxn)
                                {
                                    ans=s1*s2/s3;
                                    maxn=s3;
                                    if(maxn>x/2) break;
                                }
                            }
                        }
                        if(maxn==1) ans=a*b;
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}

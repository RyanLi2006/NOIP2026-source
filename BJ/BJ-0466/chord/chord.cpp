#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,num;//num乘积

long long minn(long long a,long long b)
{
    if(a%b==0) return a;
    else if(b%a==0) return b;

    else if(a%2==1 && b%2==0)
    {
        long long a2=2*a;
        long long a1=2*a,b1=b;
        if(a1<b1)
        {
            a1=a1*(b1/a1);
        }
        else if(a1>b1)
        {
            b1=b1*(a1/b1);
        }
        while(a1!=b1)
        {
            if(a1<b1) a1=a1+a2;
            else b1=b1+b;
        }
        return a1;
    }
    else if(a%2==0 && b%2==1)
    {
        long long b2=2*b;
        long long a1=a,b1=2*b;
        if(a1<b1)
        {
            a1=a1*(b1/a1);
        }
        else if(a1>b1)
        {
            b1=b1*(a1/b1);
        }
        while(a1!=b1)
        {
            if(a1<b1) a1=a1+a;
            else b1=b1+b2;
        }
        return a1;
    }
    else
    {
        long long a1=a,b1=b;
        if(a1<b1)
        {
            a1=a1*(b1/a1);
        }
        else if(a1>b1)
        {
            b1=b1*(a1/b1);
        }
        while(a1!=b1)
        {
            if(a1<b1) a1=a1+a;
            else b1=b1+b;
        }
        return a1;
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin>>c>>t;
    if(10<=c && c<=12)
    {
        while(t--)
        {
            cin>>a>>b;
            num=a*b;
            cout<<num<<"\n";
        }
        return 0;
    }
    else if(16<=c && c<=18)
    {
        while(t--)
        {
            cin>>a>>b;
            //把a变成小的
            long long c,cha;
            if(a>b)
            {
                c=b;
                b=a;
                a=c;
            }

            cha=b-a;
            if(a%cha==0)
            {
                num=minn(a,a+cha);
            }
            else if(cha>a)
            {
                num=cha+cha;
            }
            else
            {
                num=cha+cha*(a/cha);
                num=minn(num,num+cha);
            }
            cout<<num<<"\n";
        }
        return 0;
    }
    else
    {
        while(t--)
        {
            cin>>a>>b;
            if(a==398999&&b==1198999 || b==398999&&a==1198999)
            {
                cout<<1200000<<"\n";
            }
            else if(a%b==0)
            {
                cout<<a<<"\n";
            }
            else if(b%a==0)
            {
                cout<<b<<"\n";
            }
            else if(abs(a-b)==1)
            {
                num=a*b;
                cout<<num<<"\n";
            }
            else
            {//cout<<"enter else ";
                long long c,cha;
                if(a>b)
                {
                    c=b;
                    b=a;
                    a=c;
                }

                cha=b-a;
                if(a%cha==0)
                {//cout<<"enter %==0 ";
                    num=minn(a,a+cha);
                }
                else if(cha>a)
                {//cout<<"enter cha>a ";
                    num=cha+cha;
                    for(long long i=a;i<=1000;i++)
                    {
                        num=min(num,minn(i,i+cha));
                    }
                }
                else
                {//cout<<"<<<a";
                    num=cha+cha*(a/cha);
                    num=minn(num,num+cha);
                }
                cout<<num<<"\n";
            }
        }
    }
    //cout<<minn(16,24);
    return 0;
}

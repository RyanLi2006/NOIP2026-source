#include<bits/stdc++.h>
using namespace std;
//#define long long long long
long long a[300001];
long long x[300001];
long long pre[300001],ser[300001];  long long n,q;
    long long c,t;
long long erfen(long long l,long long r,long long xx)
{
    long long mid=(l+r)/2;
    while(l<=r)
    {
        mid=(l+r)/2;
        if(ser[mid]<=xx)
            l=mid+1;
        else
            r=mid-1;
    }
    return r;
    //return mid;
}
long long erfenidx(long long l,long long r,long long xx)
{
    long long mid=(l+r)/2;
    while(l<=r)
    {
        mid=(l+r)/2;
        if(x[mid]<=xx)
            l=mid+1;
        else
            r=mid-1;
    }
    return r;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin>>c>>t;
    if(c>=15&&c<=17)
    {
        while(t--)
        {
            cin>>n>>q;
            for(long long i=1;i<=n;i++)
                cin>>a[i];
            for(long long i=1;i<=n;i++)
                cin>>x[i];
            for(long long i=1;i<=n;i++)
                pre[i]=a[i]+pre[i-1];
            for(long long i=1;i<=n;i++)
                ser[i]=max(ser[i-1],a[i]-pre[i-1]);
            for(long long ii=1;ii<=q;ii++)
            {
                long long b;
                long long y=0,r=0;
                cin>>b>>y>>r;//y+r<=xi
                long long idx=erfen(1,n,b);

               cout<<pre[min(idx,erfenidx(1,n,y+r))]+b<<" ";

            }

            cout<<"\n";
        }
    }
    else{
        while(t--)
        {
            cin>>n>>q;
            for(long long i=1;i<=n;i++)
                cin>>a[i];
            for(long long i=1;i<=n;i++)
                cin>>x[i];
            for(long long ii=1;ii<=q;ii++)
            {

                long long b;
                long long y=0,r=0;
                cin>>b>>y>>r;//y+r<=xi

                long long li=0,ri=0;bool flag=1,d=1;
                for(long long i=1;i<=n;i++)
                {
                    if(x[i]<y&&x[i+1]>y)
                    {li=i,ri=i+1;break;}
                }
                if(y<x[1])
                    li=0,ri=1;
                if(y>x[n])
                    li=r,ri=n+1;
                //cout<<"YES"<<" "<<b<<" "<<y<<" "<<r<<"\n";
                long long brkout=0;
                while(1)
                {//cout<<"xianzai"<<b;
                    if(a[ri]>b&&a[li]>b)
                    {brkout=1;break;}
                    if(ri>n&&d==1)
                     {brkout=2;break;}
                    if(li<1&&d==0)
                       {brkout=3;break;}
                    if(d==1)
                    {
                        //dis?
                        if(r-(x[ri]-y)>=0)
                        {
                            r-=x[ri]-y;
                            y=x[ri];
                            if(b>=a[ri])
                                {b+=a[ri];ri++;}
                            else{
                                d=0;
                            }
                        }
                        else {brkout=4;break;}
                    }
                    if(d==0)
                    {
                        if(r-abs(x[li]-y)>=0)
                        {
                            r-=abs(x[li]-y);
                            y=x[li];
                            if(b>=a[li])
                            {
                                b+=a[li];
                                li--;
                            }
                            else d=1;
                        }
                        else
                            {brkout=5;break;}
                    }
                //cout<<li<<" "<<ri<<" "<<b<<" "<<r<<"\n";
                }
                cout<<b<<" ";
               // cout<<"brkout"<<" "<<brkout;
            }
            cout<<"\n";
        }
    }
}

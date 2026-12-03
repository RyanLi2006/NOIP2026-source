#include<bits/stdc++.h>
using namespace std;
long long gong,he1[500005],he2[500005];
int n,q,t,a[500005],m,x[500005],f=1,you1=0x7f7f7f7f,zuo1=0x7f7f7f7f;
int g(int a)
{
    if(f==1)
    {
        int zuo=1,you=n,t=zuo;
        while(((x[zuo]>a&&x[zuo-1]>a)||(x[zuo]<a&&x[zuo+1]<a))&&x[zuo]>a)
        {
            if(x[n]-x[zuo]>x[n]-a)
                zuo=(you+zuo)/2+1;
            else
                zuo=(t+zuo)/2-1,t=zuo;
        }
        return zuo;
    }
    else
    {
        int zuo=1,you=n,t=you;
        while(((x[you]>a&&x[you-1]>a)||(x[you]<a&&x[you+1]<a))&&x[you]<a)
        {
            if(x[you]-x[zuo]>a-x[zuo])
                you=(you+zuo)/2-1,t=you;
            else
                you=(you+t)/2+1;
        }
        return you;
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long t,x0;
    cin>>m>>m;
    while(m--)
    {
        cin>>n>>q;
        while(q--)
        {
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            for(int i=1;i<=n;i++) he1[i]=he1[i-1]+a[i];
            for(int i=n;i>=1;i--) he2[i]=he2[i+1]+a[i];
            cin>>gong>>x0>>t;
            if((x0>x[n]&&f==1)||(x0<x[1]&&f==0)) cout<<gong<<' ';
            while(t>0&&zuo1!=1&&you1!=n)
            {
                if(f==1)
                {
                    int zuo,you=n,t=you;
                    if(you1!=0x7f7f7f7f) zuo=you1;
                    else zuo=g(x0);
                    while((he1[you]-he1[zuo-1]>gong&&he1[you-1]-he1[zuo-1]>gong)&&zuo<=you)
                    {
                        if(gong>=he1[you]-he1[zuo-1]) you=(t+you)/2+1,t=you;
                        else you=(you+zuo)/2-1;
                    }
                    if(he1[you]-he1[zuo-1]>0)
                    {
                        if(t-x[you]+x0<0)
                        {
                            gong+=he1[g(x0+t)-1]-he1[zuo-1];
                        }else
                        gong+=he1[you]-he1[zuo-1];
                    }
                    t-=x[you]+x0;
                    you1=you;
                    f=0;
                }
                else
                {
                    int zuo=1,you=you1,t=zuo;
                    while((he1[you]-he1[zuo-1]>gong&&he1[you-1]-he1[zuo-1]>gong)&&zuo<=you)
                    {
                        if(gong>=he1[you]-he1[zuo-1]) you=(t+you)/2+1,t=you;
                        else you=(you+zuo)/2-1;
                    }
                    if(he1[you]-he1[zuo-1]>0)
                    {
                        if(t-x0+x[zuo]<0)
                            gong+=he1[g(you1-t)]-he1[zuo-1];
                        gong+=he1[you]-he1[zuo-1];
                    }

                    t=t-x0+x[zuo];
                    zuo1=zuo;
                    f=1;
                }
            }
            cout<<gong<<' ';
        }
        cout<<endl;
    }
    return 0;
}

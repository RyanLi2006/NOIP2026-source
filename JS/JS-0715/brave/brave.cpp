#include<bits/stdc++.h>
using namespace std;
long long c,t,a[100005],b[100005],n,q,k;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>b[i];
        while(q--)
        {
            long long d,e,f,cntl=0,cntr;
            cin>>d>>e>>f;//GONGJILO,ZUOBIAO,SHICHANG
            for(int i=1;i<=n && e>=b[i];i++)
                cntl++;
            cntr=cntl+1;
            f-=a[cntr]-e;
            k=1;
            if(cntr==n+1)
                f=-1;
            while(f>=0)
            {
                if(k)
                {
                    if(d>=a[cntr])
                    {
                        d+=a[cntr];
                        cntr++;
                        f-=b[cntr]-b[cntr-1];
                        if(cntr==n+1)
                            f=-1;
                    }
                    else
                    {
                        k=0;
                        f-=b[cntr]-b[cntl];
                    }
                }
                else
                {
                    if(cntl==0)
                    {
                        f=-1;
                        break;
                    }
                    if(d>=a[cntl])
                    {
                        d+=a[cntl];
                        cntl++;
                        f-=b[cntl-1]-b[cntl];
                        if(cntl==0)
                            f=-1;
                    }
                    else
                    {
                        k=1;
                        f-=b[cntr]-b[cntl];
                    }
                }
            }
            cout<<d<<" ";
        }
        cout<<endl;
    }
    return 0;
}

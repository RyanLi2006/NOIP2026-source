#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,beh,go;
const long long MAX=5e5+5;
long long fi[MAX],po[MAX];
long long qjh[MAX],nd[MAX],tim[MAX];
void fa1()
{
    for(int i=1;i<=q;i++)
    {
        cin>>b>>y>>r;
        go=1,beh=upper_bound(po+1,po+1+n,y)-po-1;
        long long nex=beh;
        while(r>0)
        {
            nex=nex+go;
            if(nex>n||nex<1)
                break;
            if((po[nex]-y)*go<=r)
            {
                r-=(po[nex]-y)*go;
                y=po[nex];
                if(fi[nex]<=b)
                    b+=fi[nex];
                else
                {
                    go=-go;
                    long long zjq=beh-go;
                    beh=nex;
                    nex=zjq;
                    if(fi[nex+go]>b)
                        break;
                }
            }
            else
                break;
        }
        cout<<b<<' ';
    }
}
void fa2()
{
    for(int i=1;i<=n;i++)
    {
        qjh[i]=qjh[i-1]+fi[i];
        nd[i]=max(nd[i-1],fi[i]-qjh[i-1]);
        if(i>1)
            tim[i]=tim[i-1]+po[i]-po[i-1];
    }
    for(int i=1;i<=q;i++)
    {
        cin>>b>>y>>r;
        long long ans=0;
        long long l=0,ri=n;
        while(l<=ri)
        {
            long long mid=(l+ri)/2;
            if(tim[mid]+po[1]-y<=r&&b>=nd[mid])
            {
                l=mid+1;
                ans=mid;
            }
            else
                ri=mid-1;
        }
        cout<<b+qjh[ans]<<' ';
    }
}
void fa3()
{
        for(int i=1;i<=q;i++)
        {

            cin>>b>>y>>r;
            cout<<b<<' ';
        }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>fi[i];
        for(int i=1;i<=n;i++)
            cin>>po[i];
        if(c<10)
            fa1();
       else
           if(c>=15&&c<=17)
                fa2();
            else
                fa3();
           cout<<'\n';
    }
    return 0;
}

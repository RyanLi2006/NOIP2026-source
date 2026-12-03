#include <bits/stdc++.h>
using namespace std;
long long n,q,a[500005],x[500005],b,y,r;
void solve()
{
    int ch=1,z=0,lachr=0,lachl=0;
    while(x[ch]<y&&ch<=n)
    {
        ch++;
    }
    if(ch>n)
    {
        cout<<b<<" ";
        return ;
    }
    lachl=ch-1;
    lachr=ch;
    while((r>(x[ch]-y))&&ch<=n&&ch>0&&(b>=a[lachr]||b>=a[lachl]))
    {
        z=ch;
        r-=(x[ch]-y);
        y=x[ch];
        while(b>=a[z]&&(r>=x[z]-y)&&z<=n)
        {
            r-=(x[z]-y);
            y=x[z];
            b+=a[z];
            z++;
        }
        if(z>n)
        {
            break;
        }
        lachr=z;
        if(r<x[z]-y)
        {
            break;
        }
        ch==lachl;
        z=ch;
        r-=(y-x[ch]);
        y=x[ch];
        while(b>=a[z]&&(r>=y-x[z])&&z>0)
        {
            r-=(y-x[z]);
            y=x[z];
            b+=a[z];
            z--;
        }
        if(z<=0)
        {
            break;
        }
        if(r<y-x[z])
        {
            break;;
        }
        lachl=z;
        ch=lachr;
    }
    cout<<b<<" ";
    return ;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>q;
        for(int j=1;j<=n;j++)
        {
            cin>>a[j];
        }
        for(int j=1;j<=n;j++)
        {
            cin>>x[j];
        }
        for(int j=1;j<=q;j++)
        {
            cin>>b>>y>>r;
            solve();
        }
        cout<<endl;
    }
    return 0;
}

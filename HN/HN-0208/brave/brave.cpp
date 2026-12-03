#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,yy,r,h[500005],l[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        for(int i=1;i<=n;i++){a[i]=0;x[i]=0;}
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            for(int i=1;i<=n;i++){l[i]=0;h[i]=0;}
            cin>>b>>y>>r;
            bool p=1;
            for(int i=1;i<=n;i++) {
                    if(p&&x[i]>y)
                    {
                        p=0;
                        yy=i;
                        for(int j=1;j<i;j++)
                        {
                            l[j]=x[i-j];
                        }
                    }
                    if(!p)
                    {
                        h[i-yy+1]=x[i];
                    }
                    if(i==n&&p) yy=n+1;
            }
            p=1;
            int q=0;
            int h1=1,l1=1;
            while(r>=0)
            {
                if(q==2) break;
                if(p)
                {
                    r-=h[h1]-y;
                    if(r<0||h1>n-yy+1) break;
                    y=h[h1];
                    if(b>=a[yy+h1-1]) {b+=a[yy+h1-1];h1++;q=0;}
                    else {q++;p=0;}
                }
                else
                {
                    r-=y-l[l1];
                    y=l[l1];
                    if(r<0||l1>yy-1) break;
                    if(b>=a[yy-l1]) {b+=a[yy-l1];l1++;q=0;}
                    else {q++;p=1;}
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

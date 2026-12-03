#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
const int N=5e5+9;
int a[N],x[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        x[n+1]=1e15+9;
        x[0]=-1e15-9;
        while(q--)
        {
            int b,y,r,pos;
            cin>>b>>y>>r;
            if(y<x[1])pos=0;
            if(y>x[n])pos=n;
            for(int i=1;i<n;i++)
            {
                if(y<=x[i+1]&&y>=x[i])
                {
                    pos=i;
                }
            }
            pos++;
            //pos-1,pos
            while(r>=0)
            {
                while(b>=a[pos]&&r-(x[pos]-y)>=0)
                {
                    r-=(x[pos]-y);
                    y=x[pos];
                    b+=a[pos];
                    pos++;
                }
                if(r-x[pos]+y<0)
                {
                    break;
                }
                while(b>=a[pos-1]&&r-(y-x[pos-1])>=0)
                {
                    r-=(y-x[pos-1]);
                    y=x[pos-1];
                    b+=a[pos-1];
                    pos--;
                }
                if(r-y+x[pos-1]<0)break;
                if(b<a[pos-1]&&b<a[pos])break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}

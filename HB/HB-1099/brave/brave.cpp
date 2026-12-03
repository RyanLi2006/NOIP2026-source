#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int a[maxn],x[maxn];
bool d[maxn];
int find(int p,int l,int r)
{
    while(l+1<r)
    {
        int mid=l+(r-l)/2;
        if(p>=x[mid])
        {
            l=mid;
        }
        else
        {
            r=mid;
        }
    }
    if(!d[l]&&x[l]==p)
    {
        return l;
    }
    if(!d[r]&&x[r]==p)
    {
        return r;
    }
    return 0;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        fill(a,a+maxn,0);
        fill(x,x+maxn,0);
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        while(q--)
        {
            int op=1;
            fill(d,d+maxn,false);
            int b,y,r;
            cin>>b>>y>>r;
            int pos;
            for(int i=r;i>=1;i--)
            {
                pos=find(y,1,n);
                if(pos)
                {
                    if(b>=a[pos])
                    {
                        d[pos]=true;
                        b+=a[pos];

                    }
                    else
                    {
                        op=-op;
                    }
                }
                y+=op;
            }
            pos=find(y,1,n);
            if(pos)
            {
                if(b>=a[pos])
                {
                    d[pos]=true;
                    b+=a[pos];

                }
                else
                {
                    op=-op;
                }
            }
            cout<<b<<' ';
        }
        cout<<"\n";
    }
    return 0;
}

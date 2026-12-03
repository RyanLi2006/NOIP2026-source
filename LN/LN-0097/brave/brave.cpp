#include<bits/stdc++.h>
using namespace std;
#define N 500005
int T,c;
int n,q;
long long a[N],x[N],b,y,v;
int l,r;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        a[0]=a[n+1]=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--)
        {
            cin>>b>>y>>v;
            if(y>x[n])
            {
                cout<<b<<' ';
                continue;
            }
            for(int j=1;j<=n;j++)
            {
                if(y<x[j])
                {
                    r=j;
                    l=j-1;
                    break;
                }
            }
            bool op=1;
            while(1)
            {
                if(b<a[l]&&b<a[r])break;
                if(op)
                {
                    if(x[r]-y<=v)
                    {
                        v-=x[r]-y;
                        y=x[r];
                        if(b>=a[r])
                        {
                            b+=a[r];
                            r++;
                            if(r>n)break;
                        }
                        else op=0;
                    }
                    else break;
                }
                else
                {
                    
                    if(y-x[l]<=v)
                    {
                        v-=y-x[l];
                        y=x[l];
                        if(b>=a[l])
                        {
                            b+=a[l];
                            l--;
                            if(l<1)break;
                        }
                        else op=1;
                    }
                    else break;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    
    return 0;
}
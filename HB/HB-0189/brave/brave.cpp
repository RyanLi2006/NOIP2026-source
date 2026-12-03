#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[100005];
int fx[100005];
int zx[100008];
int b,y,r;
int x[100005];
int h;
int n,q;
int loc;
int step=1;
int main()
{
    cin>>c>>t;
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int z=1;z<=t;z++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>h;
            if(h<0)
            {
                h=-h;
                fx[h]=a[i];
                zx[h]=a[i];
            }
            else
            {
                x[h]=a[i];
            }
        }
        for(int j=1;j<=q;j++)
        {
            cin>>b>>y>>r;
            loc=y;
            for(int i=1;i<=r;i++)
            {
                loc=loc+step;
                if(fx[loc]!=0)
                {
                    if(b>=fx[loc])
                    {
                        b=b+fx[loc];
                        fx[loc]=0;
                    }
                    else
                    {
                        step=-step;
                    }
                }
            }
        }
    }
   return 0;
}
//big#Surprise@26

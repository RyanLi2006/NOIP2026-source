#include<bits/stdc++.h>
using namespace std;
const int N=500010,Q=500010;
int a[N],x[N];
int bx(int n,int b)
{
    if(b<x[1])return 0;
    if(b>x[n])return n;
    int l=1,r=n;

    while(l<r)
    {
        int mid=l+(r-l)/2+1;
        if(x[mid]<b){l=mid;}
        if(x[mid]>b){r=mid-1;}
    }
    return l;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        int n,q;
        scanf("%d%d",&n,&q);
        for(int i=1;i<n+1;i++)scanf("%d",&a[i]);
        for(int i=1;i<n+1;i++)scanf("%d",&x[i]);
        while(q--)
        {
            int b,y,r;
            scanf("%d%d%d",&b,&y,&r);
            if(y>x[n])printf("%d ",b);
            else
            {
                int fr=bx(n,y);
                int ba=fr+1;
                bool r_l=true;
                bool win=true;
                while(r>=0)
                {
                    if(r_l)
                    {
                        if(ba>n)break;
                        if(r>=x[ba]-y&&b>=a[ba])
                        {
                            b+=a[ba];
                            r-=x[ba]-y;
                            y=x[ba];
                            ba+=1;
                            if(ba>n)break;
                            win=true;
                        }
                        else if(r<x[ba]-y)break;
                        else
                        {
                            if(!win)break;
                            r-=x[ba]-y;
                            y=x[ba];
                            r_l=false;
                            win=false;
                        }
                    }
                    else
                    {
                        if(fr<=0)break;
                        if(r>=y-x[fr]&&b>=a[fr])
                        {
                            b+=a[fr];
                            r-=y-x[fr];
                            y=x[fr];
                            fr-=1;
                            if(fr<=0)break;
                            win=true;
                        }
                        else if(r<y-x[fr])break;
                        else
                        {
                            if(!win)break;
                            r-=y-x[fr];
                            y=x[fr];
                            r_l=true;
                            win=false;
                        }
                    }
                }
                printf("%d ",b);
            }
        }
        printf("\n");
    }
    return 0;
}

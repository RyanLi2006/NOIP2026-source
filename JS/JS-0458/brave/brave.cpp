#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=5e5+5;

int c,t;
int n,q;
ll a[N],x[N];
int  y;
ll b,r;

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)
            scanf("%lld",&x[i]);
        while(q--)
        {
            scanf("%lld%d%lld",&b,&y,&r);
            if(y<x[1])
            {
                bool flag=true;
                for(int i=1;i<=n;i++)
                {
                    r-=x[i]-y;
                    if(r>=0 && b>=a[i])
                    {
                        b+=a[i];
                        y=x[i];
                    }
                    else if(r<0)
                    {
                        printf("%lld ",b);
                        flag=false;
                        break;
                    }
                    else if(b<a[i])
                    {
                        printf("%lld ",b);
                        flag=false;
                        break;
                    }
                }
                if(flag)printf("%lld ",b);
                continue;
            }

            if(y>x[n])
            {
                printf("%lld ",b);
                continue;
            }
            int Left=lower_bound(&x[0],&x[n+1],y)-&x[0];
            int Right=Left;

            cout<<Left<<'\n';
/*
            if(x[Left]-y>r)
            {
                printf("%lld ",b);
                continue;
            }
            r-=(x[Left]-y);
            Right++;*/
            Left--;
            while(r>0)
            {
                bool flag=true;
                for(;Right<=n;Right++)
                {
                    r-=x[Right]-y;
                    if(r>=0 && b>=a[Right])
                    {
                        b+=a[Right];
                        y=x[Right];

                        //cout<<Right<<'\n';

                        if(Right==n)
                        {
                            flag=false;
                            printf("%lld ",b);
                            break;
                        }
                    }
                    else if(r<0)
                    {
                        printf("%lld ",b);
                        flag=false;
                        break;
                    }
                    else if(b<a[Right])
                        break;
                }
                if(!flag)break;
                r-=(x[Right]-x[Left]);
                if(r<0)
                {
                    printf("%lld ",b);
                    break;
                }
               // cerr<<1<<'\n';
                for(;Left>=1;Left--)
                {
                    r-=y-x[Left];
                    if(r>=0 && b>=a[Left])
                    {
                        b+=a[Left];
                        y=x[Left];
                        if(Left==1)
                        {
                            flag=false;
                            printf("%lld ",b);
                            break;
                        }
                    }
                    else if(r<0)
                    {
                        printf("%lld ",b);
                        flag=false;
                        break;
                    }
                    else if(b<a[Left])
                        break;
                }
                if(!flag)break;
                r-=(x[Right]-x[Left]);
                if(r<0)
                {
                    printf("%lld ",b);
                    break;
                }
                //cerr<<1<<'\n';
            }
        }
        printf("\n");
    }
    return 0;
}

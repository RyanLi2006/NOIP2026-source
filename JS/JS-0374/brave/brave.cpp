//T2:brave  expect:48pts
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=500005;
int n,q;
int a[MAXN];
int x[MAXN];
int find(int y)//x[find(y)]<=y;
{
    if(y<x[1])
    {
        return 0;
    }
    if(y>x[n])
    {
        return n;
    }
    int l=1,r=n;
    while(l!=r)
    {
        int mid=r-(r-l)/2;
        if(x[mid]>y)
        {
            r=mid-1;
        }
        else
        {
            l=mid;
        }
    }
    return l;
}
int pre[MAXN];
int maxb[MAXN];//maxb[i]:To go to monster[i] from monster[1],you need maxb[b] as b at least
void initC()//C:y<x[1]
{
    pre[0]=0;
    maxb[0]=0;
    for(int i=1;i<=n;i++)
    {
        pre[i]=pre[i-1]+a[i];
        int tmaxb=a[i]-pre[i-1];
        maxb[i]=max(maxb[i-1],tmaxb);
    }
    //from test,we can know that maxb[i] is always bigger than or equal to maxb[i-1]
    //so we can search in half
}
bool checkC(int b,int y,int r,int w)//can kill monster[w]:return true
{
    if(maxb[w]<=b&&x[w]-y<=r)
    {
        return true;
    }
    return false;
}
int workC(int b,int y,int r)
{
    int le=0,ri=n;
    while(le!=ri)
    {
        int mid=ri-(ri-le)/2;
        if(checkC(b,y,r,mid))
        {
            le=mid;
        }
        else
        {
            ri=mid-1;
        }
    }
    return b+pre[le];
}
int work(int b,int y,int r)//O(nq),36pts
{

    if(y<x[1])
    {
        return workC(b,y,r);
    }
    int w=find(y);//x[w]<y
    int le=w,ri=w+1;
    int f=1;//1:right 0:left
    int now=y;
    while((b>=a[le]||b>=a[ri])&&r>0)
    {
        if((le==0&&f==0)||(ri==n+1&&f==1))
        {
            break;
        }
        int xl=x[le],xr=x[ri],al=a[le],ar=a[ri];
        if(f==1)
        {
            if(b>=ar)//can defeat
            {
                int ti=xr-now;
                if(r>=ti)//time is enough
                {
                    b+=ar;
                    r-=ti;
                    now=xr;
                    ri++;
                }
                else//time isn't enough
                {
                    break;
                }
            }
            else//can't defeat
            {
                if(le==0)
                {
                    break;
                }
                int ti=(xr-now)*2+now-xl;
                if(r>=ti)//time is enough
                {
                    b+=al;
                    r-=ti;
                    now=xl;
                    le--;
                    f^=1;
                }
                else//time isn't enough
                {
                    break;
                }
            }
            continue;
        }
        if(f==0)
        {
            if(b>=al)//can defeat
            {
                int ti=now-xl;
                if(r>=ti)//time is enough
                {
                    b+=al;
                    r-=ti;
                    now=xl;
                    le--;
                }
                else//time isn't enough
                {
                    break;
                }
            }
            else//can't defeat
            {
                if(ri==n+1)
                {
                    break;
                }
                int ti=(now-xl)*2+xr-now;
                if(r>=ti)//time is enough
                {
                    b+=ar;
                    r-=ti;
                    now=xr;
                    ri++;
                    f^=1;
                }
                else//time isn't enough
                {
                    break;
                }
            }
            continue;
        }
    }
    return b;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%lld %lld",&c,&t);
    while(t--)
    {
        scanf("%lld %lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&x[i]);
        }



        //this part is for feature C
        initC();
        /*
        if(15<=c&&c<=17)
        {
            initC();
            while(q--)
            {
                int b,y,r;
                scanf("%lld %lld %lld",&b,&y,&r);
                printf("%lld",workC(b,y,r));
                if(q!=0)
                {
                    printf(" ");
                }
            }
            printf("\n");
            continue;
        }
        */



        //for test 1~9
        while(q--)
        {
            int b,y,r;
            scanf("%lld %lld %lld",&b,&y,&r);
            printf("%lld",work(b,y,r));
            if(q!=0)
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

#include<cstdio>
#include<algorithm>
using namespace std;
long long a[500010],x[500010];
long long l[4][500010][20],r[4][500010][20];
long long n,q;
long long lm,rm,b,y,tm,pos;
void calc()
{
    scanf("%lld%lld%lld",&b,&y,&tm);
    pos=1;
    rm=upper_bound(x,x+n,y)-x;
    lm=rm-1;
    //tm+=1;
    if(rm==n)
    {
        printf("%lld ",b);
        return ;
    }
    tm-=(x[rm]-y);
    y=x[rm];
    int dd=0,rt,wt,gg;
    while((pos!=1||rm<n)&&(pos!=-1||lm>-1)&&tm>=0)
    {
      // printf("t%lld\n",tm);
       //printf("lm%lld rm%lld pos%lld y%lld b%lld\n",lm,rm,pos,y,b);
        if(pos==1)
        {
            rt=upper_bound(l[0][rm],l[0][rm]+20,b)-l[0][rm]-1;
            wt=upper_bound(l[3][rm],l[3][rm]+20,tm)-l[3][rm]-1;
            rt=min(rt,wt);
            if(rt==-1)
            {
                pos=-1;
               // dd+=1;
                if(lm<=-1)
                {
                    break;
                }
                tm-=x[rm]-x[lm];
                if(tm<0)
                {
                    break;
                }
                y=x[lm];
            }
            else
            {
               // dd=0;
                b+=l[1][rm][rt];
                tm-=l[3][rm][rt];
                if(tm<0)
                {
                    break;
                }
                rm+=1<<rt;
                if(rm>=n)
                {
                    break;
                }
                y=x[rm-1];
            }
        }
        else
        {
            rt=upper_bound(r[0][lm],r[0][lm]+20,b)-r[0][lm]-1;
            wt=upper_bound(r[3][lm],r[3][lm]+20,tm)-r[3][lm]-1;
            rt=min(rt,wt);
            if(rt==-1)
            {
                pos=1;
                //dd+=1;
                if(rm>=n)
                {
                    break;
                }
                tm-=x[rm]-x[lm];
                 if(tm<0)
                {
                    break;
                }
                y=x[rm];
            }
            else
            {
                 //dd=0;
                b+=r[1][lm][rt];
                tm-=r[3][lm][rt];
                if(tm<0)
                {
                    break;
                }
                lm-=1<<rt;
                if(lm<=-1)
                {
                    break;
                }
                y=x[lm+1];
            }
        }
        if(pos==1)
        {
            tm-=(x[rm]-y);
            y=x[rm];
            if(tm<0)
            {
                break;
            }
        }
        if(pos==-1)
        {
            tm-=(y-x[lm]);
            y=x[lm];
            if(tm<0)
            {
                break;
            }
        }
        if(lm>-1&&rm<n)
        {
            if(b<a[lm]&&b<a[rm])
            {
                break;
            }
        }
    }
    printf("%lld ",b);
}
void func()
{

    scanf("%lld%lld",&n,&q);
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&x[i]);
    }
    for(int i=0;i<n;i++)
    {
        l[0][i][0]=a[i];
        l[1][i][0]=a[i];
        l[3][i][0]=0;
        r[0][i][0]=a[i];
        r[1][i][0]=a[i];
        r[3][i][0]=0;
    }
    for(int j=1;j<20;j++)
    {
        for(int i=n-1;i>=0;i--)
        {
            l[0][i][j]=2147483647;
            l[3][i][j]=9223372036854775807ll;
        }
        for(int i=0;i<n-(1<<j)+1;i++)
        {
            l[0][i][j]=max(l[0][i][j-1],l[0][i+(1<<(j-1))][j-1]-l[1][i][j-1]);
            l[1][i][j]=l[1][i][j-1]+l[1][i+(1<<(j-1))][j-1];
            l[3][i][j]=l[3][i][j-1]+l[3][i+(1<<(j-1))][j-1]+x[i+(1<<(j-1))]-x[i+(1<<(j-1))-1];
          //  printf("%lld ",l[3][i][j]);
        }
       // printf("\n");
    }
    for(int j=1;j<20;j++)
    {
        for(int i=n-1;i>=0;i--)
        {
            r[0][i][j]=2147483647;
            r[3][i][j]=9223372036854775807ll;
        }
        for(int i=n-1;i>=(1<<j)-1;i--)
        {
            r[0][i][j]=max(r[0][i][j-1],r[0][i-(1<<(j-1))][j-1]-r[1][i][j-1]);
            r[1][i][j]=r[1][i][j-1]+r[1][i-(1<<(j-1))][j-1];
            r[3][i][j]=r[3][i][j-1]+r[3][i-(1<<(j-1))][j-1]+x[i-(1<<(j-1))+1]-x[i-(1<<(j-1))];
        }
    }
    for(int i=0;i<q;i++)
    {
        calc();
    }
    printf("\n");
}
int main()
{
   freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    for(int i=0;i<t;i++)
    {
        func();
    }
   // printf("%lld",cnt);
    return 0;
}
/*
0 1
6 1
2 1 1 8 2 1
-6 -4 -2 0 2 4
4 -7 11

*/

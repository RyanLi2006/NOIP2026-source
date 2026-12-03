#include<bits/stdc++.h>
using namespace std;
const int MAXN=500005;
int c,t,n,q,b,y,r;
int a[MAXN],x[MAXN];
int l[MAXN];
int place(int y,int l,int r)
{
    if(l==r)return l;
    int mid=(l+r)>>1;
    //printf("l=%d,r=%d\n",l,r);
    if(x[mid]>=y)
    {
        r=mid;
    }
    else
    {
        l=mid+1;
    }
    return place(y,l,r);
}
int lowbit(int x)
{
    //printf("x=%d",x);
    return x&-x;
}
void die(int x)
{
    printf("die%d\n",x);
    for(int i=x;i<=n;i+=lowbit(i))
    {
        //printf("i=%d\n",i);
        l[i]++;
    }
}
int check(int x)
{
    int ans=0;
    for(int i=x;i;i-=lowbit(x))
    {
       ans+=l[i];
    }
    return ans;
}
int fid1(int x)
{
    if((check(x)-check(x-1))==0){return x;}
    //printf("check%d,%d\n\n",check(2),check(1));
    if(x>=n)return -1;
    if(check(x+lowbit(x))-check(x)<lowbit(x))
    {
        //printf("x=%d\n",x+1);
        return fid1(x+1);
    }
    return fid1(x+lowbit(x));
}
/*{
    if(x==0){printf("here!!!\n\n");return 0;}
    if(x>=n)return -1;
    printf("x=%d\n",x);
    if(check(x+lowbit(x))-check(x)<lowbit(x))
    {
        if(lowbit(x)==1)return x+lowbit(x);
        printf("x+lowbit(x)>>1=%d\n",x+(lowbit(x)>>1));
        return fid1(x+(lowbit(x)>>1));
    }
    return fid1(x+lowbit(x));
}*/
int fid2(int x)
{
    printf("x=%d\n",x);
    if(x<=1)return -1;
    if((check(x)-check(x-1))==0){return x;}
    if((check(x)-check(x-lowbit(x)))<lowbit(x))
    {
        return fid2(x-1);
    }
    return(x-lowbit(x));
}
/*{
    if(x<=1)return -1;
    if(lowbit(x)==1)return x;
    if(check(x)-check(x-lowbit(x))<lowbit(x))
    {
        return fid2(x-(lowbit(x)>>1));
    }
    return fid2(x-lowbit(x));
}*/
int main()
{
    freopen("brave1.in","r",stdin);
    //freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&x[i]);
            l[i]=0;
        }
        while(q--)
        {
            printf("q=%d\n",q);
            scanf("%d%d%d",&b,&y,&r);
            int f=place(y,1,n);
            int next=fid1(f);
            int der=1;
            int ll=0,rl=0;
            while(next!=-1)
            {
                printf("next=%d,der=%d\n",next,der);
                r-=(x[next]-y)*der;
                y=x[next];
                f=next;
                if(r<0)break;
                if(b<a[next])
                {
                    //printf("b=%d,next=%d\n\n",b,next);
                    if(der==1)
                    {
                        rl=next;
                        if(a[ll]>b)
                            break;
                        der=-1;
                        if(ll)next=ll;
                        else next=fid2(f);
                        printf("fid2_next=%d",next);
                        //printf("der=%d,next=%d\n",der,next);
                    }
                    else if(der==-1)
                    {
                        ll=next;
                        if(a[rl]>b)
                            break;
                        der=1;
                        if(rl)next=rl;
                        else next=fid1(f);
                    }
                }
                else
                {
                    b+=a[next];
                    die(next);
                    if(der==1)
                    {
                        //printf("fid1=%d\n",y);
                        next=fid1(y);
                        //printf("find,next=%d\n",next);
                    }
                    else
                    {
                        next=fid2(y);
                    }
                }
            }
            printf("%d ",b);

        }
        printf("\n");
    }
}


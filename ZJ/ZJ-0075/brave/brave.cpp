#include <bits/stdc++.h>
using namespace std;
constexpr int maxn=5e5+13;

#define ll long long
inline int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
        {
            f=0;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f?x:-x;
}
inline ll read_ll()
{
    ll x=0;
    int f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
        {
            f=0;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f?x:-x;
}

int c,t;
int n,Q;
int a[maxn];
int x[maxn];
ll suma[maxn];
int st[19][maxn];
void build_st()
{
    for(int i=1;i<=n;++i)
    {
        st[0][i]=a[i];
    }
    for(int j=1;j<19;++j)
    {
        for(int i=1;i+(1<<j)-1<=n;++i)
        {
            st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
        }
    }
}
inline int query(int l,int r)
{
    int k=__lg(r-l+1);
    return max(st[k][l],st[k][r-(1<<k)+1]);
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    //当方向没有敌人或者被困在中间就不用模拟了
    //击倒的敌人是一段连续的区间
    //每一次转向回来自身的值都会翻倍
    //双log能过吗
    //
    while(t--)
    {
        scanf("%d%d",&n,&Q);
        for(int i=1;i<=n;++i)
        {
            a[i]=read();
            suma[i]=suma[i-1]+a[i];
        }
        for(int i=1;i<=n;++i)
        {
            x[i]=read();
        }
        build_st();
        while(Q--)
        {
            ll b,tim;
            int y;
            b=read_ll(),y=read(),tim=read_ll();
            int st=n+1;
            {
                int l=1,r=n;
                while(l<=r)
                {
                    int mid=(l+r)>>1;
                    if(x[mid]>=y)
                    {
                        st=mid;
                        r=mid-1;
                    }
                    else
                    {
                        l=mid+1;
                    }
                }
            }
            if(st==n+1)
            {
                printf("%lld ",b);
                continue;
            }
            int to=1;
            int L=st-1,R=st;//下一个左侧敌人 右侧敌人
            int back_cnt=0;
            while(tim>0)
            {
                if(back_cnt==2)
                {
                    break;
                }
                if(to==1)
                {
                    while(1)
                    {
                        if(R>n)
                        {
                            break;
                        }
                        int pos=R-1;//下一个右端点
                        {
                            int l=R,r=n;
                            while(l<=r)
                            {
                                int mid=(l+r)>>1;
                                if(query(R,mid)<=b)
                                {
                                    pos=mid;
                                    l=mid+1;
                                }
                                else
                                {
                                    r=mid-1;
                                }
                            }
                        }
                        if(x[pos]-y>tim)//走不到 二分求还能吃多少个
                        {
                            int pos2=R-1;
                            {
                                int l=R,r=pos;
                                while(l<=r)
                                {
                                    int mid=(l+r)>>1;
                                    if(x[mid]-y<=tim)
                                    {
                                        pos2=mid;
                                        l=mid+1;
                                    }
                                    else
                                    {
                                        r=mid-1;
                                    }
                                }
                            }
                            b+=suma[pos2]-suma[R-1];
                            R=n+1;
                            tim=0;
                            break;
                        }
                        else
                        {
                            if(pos==R-1)
                            {
                                tim-=x[pos+1]-y;
                                y=x[pos+1];
                                to=-1;
                                ++back_cnt;
                                break;
                            }
                            else
                            {
                                tim-=x[pos]-y;
                                y=x[pos];
                                b+=suma[pos]-suma[R-1];
                                R=pos+1;
                                back_cnt=0;
                            }
                        }
                    }
                    if(R>n)
                    {
                        break;
                    }
                }
                else
                {
                    while(1)
                    {
                        if(L<1)
                        {
                            break;
                        }
                        int pos=L+1;//下一个左端点
                        {
                            int l=1,r=L;
                            while(l<=r)
                            {
                                int mid=(l+r)>>1;
                                if(query(mid,L)<=b)
                                {
                                    pos=mid;
                                    r=mid-1;
                                }
                                else
                                {
                                    l=mid+1;
                                }
                            }
                        }
                        if(y-x[pos]>tim)//走不到 二分求还能吃多少个
                        {
                            int pos2=L+1;
                            {
                                int l=pos,r=L;
                                while(l<=r)
                                {
                                    int mid=(l+r)>>1;
                                    if(y-x[mid]<=tim)
                                    {
                                        pos2=mid;
                                        r=mid-1;
                                    }
                                    else
                                    {
                                        l=mid+1;
                                    }
                                }
                            }
                            b+=suma[L]-suma[pos2-1];
                            L=0;
                            tim=0;
                            break;
                        }
                        else
                        {
                            if(pos==L+1)
                            {
                                tim-=y-x[pos-1];
                                y=x[pos-1];
                                to=1;
                                ++back_cnt;
                                break;
                            }
                            else
                            {
                                tim-=y-x[pos];
                                y=x[pos];
                                b+=suma[L]-suma[pos-1];
                                L=pos-1;
                                back_cnt=0;
                            }
                        }
                    }
                    if(L<1)
                    {
                        break;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }

    return 0;
}


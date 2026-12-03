#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template <typename T>
void in(T &x){
    int f=1;x=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    x*=f;
    return;
}
int n,q,x[600005],y;
ll r,b,sum[600005],c[600005],a[600005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    in(C),in(T);
    if(15<=C&&C<=17)
    {
        while(T--)
        {
            in(n),in(q);
            for(int i=1;i<=n;++i)
            {
                in(a[i]);
                sum[i]=sum[i-1]+a[i];
                a[i]-=sum[i-1];
                c[i]=max(c[i-1],a[i]);
            }
            for(int i=1;i<=n;++i) in(x[i]);
            while(q--)
            {
                in(b),in(y),in(r);
                int pos1=upper_bound(c+1,c+1+n,b)-c-1,pos2=n;
                if(r<=x[n]-y) pos2=upper_bound(x+1,x+1+n,y+r)-x-1;
                printf("%lld ",b+sum[min(pos1,pos2)]);
            }
            printf("\n");
        }
        return 0;
    }
    else
    {
        while(T--)
        {
            ll maxn=0;
            in(n),in(q);
            //printf("%d %d\n",n,q);
            for(int i=1;i<=n;++i)
            {
                in(a[i]);
                maxn=max(maxn,a[i]);
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=n;++i) in(x[i]);
            while(q--)
            {
                in(b),in(y),in(r);
                if(b>=maxn)
                {
                    int p=lower_bound(x+1,x+1+n,y)-x;
                    if(r>=x[n]-y) printf("%lld ",b+sum[n]-sum[p-1]);
                    else
                    {
                        int q=upper_bound(x+1,x+1+n,y+r)-x-1;
                        printf("%lld ",b+sum[q]-sum[p-1]);
                    }
                    continue;
                }
                bool flag=0;
                int L=lower_bound(x+1,x+1+n,y)-x,R=L-1;
                int prel=0,prer=0;
                while(1<=L&&R<=n&&r>0)
                {
                    if(b>=maxn) break;
                    if(!flag)
                    {
                        for(int i=R+1;i<=n;++i)
                        {
                            r-=(x[i]-y);
                            y=x[i];
                            if(r>=0)
                            {
                                if(b>=a[i])
                                {
                                    b+=a[i];
                                    ++R;
                                }
                                else
                                {
                                    flag=1;
                                    break;
                                }
                            }
                            else break;
                        }
                        if(R>=n&&r>=0) break;
                    }
                    else
                    {
                        for(int i=L-1;i>=1;--i)
                        {
                            r-=(y-x[i]);
                            y=x[i];
                            if(r>=0)
                            {
                                if(b>=a[i])
                                {
                                    b+=a[i];
                                    --L;
                                }
                                else
                                {
                                    flag=0;
                                    break;
                                }
                            }
                            else break;
                        }
                        if(L<=1&&r>=0) break;
                    }
                    if(flag&&L==prel&&R==prer) break;
                    else if(flag) prel=L,prer=R;
                }
                if(b>=maxn)
                {
                    if(!flag)
                    {
                        if(r>=x[n]-y) printf("%lld ",b+sum[n]-sum[R]);
                        else
                        {
                            int p=upper_bound(x+1,x+1+n,(int)r+y)-x-1;
                            printf("%lld ",b+sum[p]-sum[R]);
                        }
                    }
                    else
                    {
                        if(r>=y-x[1]) printf("%lld ",b+sum[L-1]);
                        else
                        {
                            int p=lower_bound(x+1,x+1+n,y-(int)r)-x;
                            printf("%lld ",b+sum[L-1]-sum[p-1]);
                        }
                    }
                }
                else printf("%lld ",b);
            }
            printf("\n");
        }
    }
    return 0;
}
//big#Surprise@26
//diff -b brave999.out brave6.ans

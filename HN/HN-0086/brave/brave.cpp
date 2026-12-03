#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
int y[N];
bool f[N][2];
LL b[N],r[N];
int sum[N];
int C[26]={1,1,1,1,1,1,1,1,1,1,2,2,2,5,5,3,3,3,4,4,5,5,5,5,5,5};
int st1[N],st2[N];
int cnt1,cnt2;
struct monster
{
    int a,x;
    int nxt,to;
}o[N];
void erase(int p)
{
    o[o[p].nxt].to=o[p].to;
    o[o[p].to].nxt=o[p].nxt;
}
void eerase(int p)
{
    o[p-1].to=p;
    o[p+1].nxt=p;
}
inline LL read()
{
    LL a=1,b=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')
            a=-a;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        b=(b<<1)+(b<<3)+(ch^48);
        ch=getchar();
    }
    return a*b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--)
    {
        scanf("%d %d",&n,&q);
        for(int i=1;i<=n;++i)
            o[i].a=read();
        for(int i=1;i<=n;++i)
            o[i].x=read();
        for(int i=1;i<=q;++i)
            b[i]=read(),y[i]=read(),r[i]=read();
        for(int i=1;i<=n;++i)
            sum[i]=sum[i-1]+o[i].a;
        for(int i=1;i<=n;++i)
            o[i].nxt=i-1,o[i].to=i+1;
        if(C[c]==1||C[c]==2||C[c]==5)
        {
            for(int i=1;i<=q;++i)
            {
                int p=0,g=1;
                LL v=b[i],d;
                o[0]={0,INT_MIN,0,1};
                o[n+1]={0,INT_MAX,n,n+1};
                while(o[p+1].x<y[i])
                    ++p;
                if(p==n)
                {
                    printf("%lld ",b[i]);
                    continue;
                }
                if(r[i]<o[p+1].x-y[i])
                {
                    printf("%lld ",b[i]);
                    continue;
                }
                d=r[i]-o[p+1].x+y[i];
                if(v>=o[++p].a)
                {
                    v+=o[p].a;
                    erase(p);
                    st1[++cnt1]=p;
                }
                else
                    g=0;
                while((!(g&&o[p].to==n+1))&&(!(g==0&&o[p].nxt==0)))
                {
                    int nx;
                    if(g)
                        nx=o[p].to;
                    else
                        nx=o[p].nxt;
                    if(d<abs(o[nx].x-o[p].x))
                        break;
                    d-=abs(o[nx].x-o[p].x);
                    p=nx;
                    if(v>=o[p].a)
                    {
                        v+=o[p].a;
                        erase(p);
                        st1[++cnt1]=p;
                    }
                    else
                        g^=1;
                    if(f[p][g])
						break;
					f[p][g]=1;
                    st2[++cnt2]=p;
                    if(C[c]==2&&v>=30)
                        break;
                }
                if(C[c]==2&&v>=30)
                {
                    if(g)
                        v+=sum[n]-sum[p];
                    else
                        v+=sum[p-1];
                }
                printf("%lld ",v);
                for(int j=1;j<=cnt1;++j)
                    eerase(st1[j]),st1[j]=0;
                for(int j=1;j<=cnt2;++j)
                    f[st2[j]][0]=f[st2[j]][1]=0,st2[j]=0;
                cnt1=cnt2=0;
            }
            puts("");
        }
    }
    return 0;
}

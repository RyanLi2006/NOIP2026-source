#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+10;
const int inf=1e18;
int cid,tc,n,q,a[maxn],p[maxn],pos,rem,D,lg[maxn],s[maxn];
int st1[22][maxn],st2[22][maxn];//a_r-s_{r-1},a_l+s_l
inline int read()
{
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-')f=-f;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}
inline void write(int x)
{
    if(x>=10)write(x/10);
    putchar(x%10+'0');
}
inline int getr(int D,int st)
{
    int pos=st,lim=D-s[st-1];
    for(int k=lg[n-st+1];k>=0;k--)if(pos+(1<<k)-1<=n && st1[k][pos]<=lim)pos+=(1<<k);
    return pos;
}
inline int getl(int D,int ed)
{
    int pos=ed,lim=D+s[ed];
    for(int k=lg[ed];k>=0;k--)if(pos-(1<<k)+1>=1 && st2[k][pos-(1<<k)+1]<=lim)pos-=(1<<k);
    return pos;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=1;i<maxn;i++)lg[i]=log2(i);
    cid=read();tc=read();
    while(tc--)
    {
        n=read();q=read();
        for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)p[i]=read();
        for(int i=1;i<=n;i++)st1[0][i]=a[i]-s[i-1],st2[0][i]=a[i]+s[i];
        for(int j=1;j<=lg[n];j++)
        {
            for(int i=1;i+(1<<j)-1<=n;i++)
            {
                st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
                st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
            }
        }
        while(q--)
        {
            D=read();pos=read();rem=read();
            int R=lower_bound(p+1,p+n+1,pos)-p,L=R-1,dir=1,fl=0;
            while(1)
            {
                int nfl=0;
                if(dir==1)
                {
                    if(R==n+1 || rem<(p[R]-pos))break;
                    rem-=(p[R]-pos);pos=p[R];
                    int id=getr(D,R);//printf("L %lld,R %lld,D %lld,id %lld\n",L,R,D,id);
                    if(id==n+1 || rem<p[id]-pos)
                    {
                        int mx=upper_bound(p+1,p+n+1,rem+pos)-p-1;
                        assert(mx>=R);D+=(s[mx]-s[R-1]);
                        break;
                    }
                    D+=(s[id-1]-s[R-1]);rem-=(p[id]-pos);
                    pos=p[id];
                    nfl=(R==id);R=id;
                }
                else
                {
                    if(L==0 || rem<(pos-p[L]))break;
                    rem-=(pos-p[L]);pos=p[L];
                    int id=getl(D,L);//printf("lft,L %lld,R %lld,D %lld,id %lld\n",L,R,D,id);
                    if(id==0 || rem<pos-p[id])
                    {
                        int mi=lower_bound(p+1,p+n+1,pos-rem)-p;
                        assert(mi<=L);D+=(s[L]-s[mi-1]);
                        break;
                    }
                    D+=(s[L]-s[id]);rem-=(pos-p[id]);
                    pos=p[id];
                    nfl=(L==id);L=id;
                }
                if(fl && nfl)break;
                dir^=1;fl=1;
            }
            write(D);
            if(q)putchar(' ');
        }
        puts("");
    }
    return 0;
}

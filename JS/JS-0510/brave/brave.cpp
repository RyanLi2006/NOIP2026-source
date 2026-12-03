#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd()
{
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
void write(int x)
{
    if(x<0){putchar('-'),x=-x;}
    if(x<10){putchar(x+'0');return;}
    write(x/10);
    putchar(x%10+'0');
    return;
}
const int N=6e5+3,inf=1e18;
int n,q,a[N],x[N],pre[N],bb[N],yy[N],tt[N],cb[N],cal=0;
bool pd(int l,int r,bool chaox,int b)
{
    if(l==0&&chaox==0)return 0;
    if(r>n&&chaox==1)return 0;
    if(b<a[l]&&b<a[r])return 0;
    return 1;
}
bool pdB()
{
    int maxn=0;
    for(int i=1;i<=n;++i)maxn=max(maxn,a[i]);
    return maxn<=30;
}
int Qsum(int l,int r){return pre[r]-pre[l-1];}
bool check(int l,int r,int tm,int tim)
{
    int ned=x[r]-x[l];
    return ned+tm<=tim;
}
void solB()
{
    pre[0]=0;
    for(int i=1;i<=n;++i)pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=q;++i)
    {
        int b=rd(),y=rd(),tim=rd();cal++;
        int r=lower_bound(x+1,x+n+2,y)-x,l=r-1,tm=0;//tm是已经消耗的时间
        bool chaox=1;//0:向左 1:向右
        while(pd(l,r,chaox,b))
        {//l:左侧第一个没有杀死的怪物 r:右侧第一个没有杀死的怪物
            int nxt=(chaox==0?x[l]:x[r]),dis=abs(y-nxt);
            if(tm+dis>tim)break;
            tm+=dis;y=nxt;
            if(chaox==0)
            {
                if(a[l]<=b)b+=a[l--];
                else chaox^=1;
            }
            else
            {
                if(a[r]<=b)b+=a[r++];
                else chaox^=1;
            }
            if(b>=30)
            {
                int nxt=(chaox==0?x[l]:x[r]),dis=abs(y-nxt);
                tm+=dis,y=nxt;
                if(chaox==0)
                {//此时只会向左，不会向右，可以一直前进直到t
                    if(check(1,l,tm,tim))
                    {
                        b=b+Qsum(1,l);
                        break;
                    }
                    int ll=1,rr=l;
                    while(ll+3<=rr)
                    {
                        //cerr<<i<<' '<<ll<<' '<<rr<<endl;
                        int mid=(ll+rr)>>1;
                        if(check(mid,l,tm,tim))rr=mid;
                        else ll=mid+1;
                    }
                    for(int i=rr;i>=ll;--i)
                        if(!check(i-1,l,tm,tim)&&check(i,l,tm,tim))
                        {
                            b=b+Qsum(i,l);
                            break;
                        }
                    break;
                }
                else
                {//此时只会向右，不会向左
                    if(check(r,n,tm,tim))
                    {
                        b=b+Qsum(r,n);
                        break;
                    }
                    int ll=r,rr=n;
                    while(ll+3<=rr)
                    {
                        //cerr<<i<<' '<<ll<<' '<<rr<<endl;
                        int mid=(ll+rr)>>1;
                        if(check(r,mid,tm,tim))ll=mid;
                        else rr=mid-1;
                    }//向右边拓展
                    for(int i=ll;i<=rr;++i)
                        if(check(r,i,tm,tim)&&!check(r,i+1,tm,tim))
                        {
                            b=b+Qsum(r,i);
                            break;
                        }
                    break;
                }
            }
        }
        write(b),putchar(32);
    }
    putchar(10);
}
bool pdC()
{
    int maxn=-inf;
    for(int i=1;i<=q;++i)maxn=max(maxn,yy[i]);
    return maxn<=x[1];
}
void solC()
{//tt具有单调性，pre不具有单调性
    pre[0]=cb[0]=0;//cb:打到某个位置至少需要多少b
    for(int i=1;i<=n;++i)
    {
        pre[i]=pre[i-1]+a[i];
        cb[i]=max(cb[i-1],a[i]-pre[i-1]);
    }
    cb[n+1]=inf;
    for(int i=1;i<=q;++i)
    {
        int b=bb[i],y=yy[i],tim=tt[i];
        int nxt=x[1],tm=abs(y-nxt);y=nxt;
        int rt=upper_bound(cb+1,cb+n+2,b)-cb-1;
        int l=1,r=rt;
        while(l+5<=r)
        {
            int mid=(l+r)>>1;
            if(check(1,mid,tm,tim))l=mid;
            else r=mid;
        }
        if(check(1,r,tm,tim))b=b+Qsum(1,r);
        else{
        for(int i=r;i>=l;--i)
            if(check(1,i,tm,tim)&&!check(1,i+1,tm,tim))
            {
                b=b+Qsum(1,i);
                break;
            }}
        write(b),putchar(32);
    }
    putchar(10);
    return;
}
void sol()
{
    n=rd(),q=rd();
    for(int i=1;i<=n;++i)a[i]=rd();
    for(int i=1;i<=n;++i)x[i]=rd();
    x[n+1]=inf;x[0]=-inf;
    if(pdB()){solB();return;}
    for(int i=1;i<=q;++i)bb[i]=rd(),yy[i]=rd(),tt[i]=rd();
    if(pdC()){solC();return;}
    for(int i=1;i<=q;++i)
    {
        int b=bb[i],y=yy[i],tim=tt[i];
        int r=lower_bound(x+1,x+n+2,y)-x,l=r-1,tm=0;
        bool chaox=1;//0:向左 1:向右
        while(pd(l,r,chaox,b))
        {
            //cerr<<l<<' '<<r<<' '<<chaox<<' '<<y<<' '<<b<<' '<<tm<<"\n";
            int nxt=(chaox==0?x[l]:x[r]),dis=abs(y-nxt);
            if(tm+dis>tim)break;
            tm+=dis;y=nxt;
            if(chaox==0)
            {
                if(a[l]<=b)b+=a[l--];
                else chaox^=1;
            }
            else
            {
                if(a[r]<=b)b+=a[r++];
                else chaox^=1;
            }
        }
        write(b),putchar(32);
    }
    putchar(10);
    return;
}//brute force first
signed main()
{
#define FILE "brave"
freopen(FILE".in","r",stdin);
freopen(FILE".out","w",stdout);
    int cid=rd(),_=rd();
    while(_--)sol();
    return 0;
}
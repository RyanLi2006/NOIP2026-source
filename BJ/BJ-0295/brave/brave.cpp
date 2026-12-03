#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>
#include<list>
#include<iomanip>
#include<cstring>
//#define debug
using namespace std;
const int N=500005;
int c,t,n,q;
long long a[N],x[N],sum[N];
int nxt[N],lst[N];

long long b,r,y,L,R;
bool dir;
int p,lstp;

int stk[N],top;
long long vtk[N];

inline void get(long long& _)
{
    _=0;
    char c=getchar();
    bool sth=false;
    while((c<'0'||c>'9')&&c!='-') c=getchar();
    if(c=='-') sth=true,c=getchar();
    while(c>='0'&&c<='9')
    {
        _=_*10+(c-'0');
        c=getchar();
    }
    if(sth) _=-_;
}

inline void get(int& _)
{
    _=0;
    char c=getchar();
    bool sth=false;
    while((c<'0'||c>'9')&&c!='-') c=getchar();
    if(c=='-') sth=true,c=getchar();
    while(c>='0'&&c<='9')
    {
        _=_*10+(c-'0');
        c=getchar();
    }
    if(sth) _=-_;
}

inline void swap(long long& a,long long& b)
{
    long long c=a;
    a=b;b=c;
}
void MAIN()
{
    get(n);
    get(q);
    for(int i=1;i<=n;++i) get(a[i]),sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;++i) get(x[i]);

    top=0;
    for(int i=1;i<=n;++i)
    {
        if(top==0||-vtk[1]<=2*a[i]) lst[i]=0;
        else
        {
            //int _=;// vtk[_]>-2*a[i] a[stk[_]]<2*a[i]
            lst[i]=stk[upper_bound(vtk+1,vtk+top+1,-2ll*a[i])-vtk-1];
        }
        while(top&&-vtk[top]<a[i]) --top;
        stk[++top]=i;
        vtk[top]=-a[i];
    }
    top=0;
    for(int i=n;i>=1;--i)
    {
        if(top==0||-vtk[1]<=2*a[i]) nxt[i]=0;
        else
        {
            //int _=;// vtk[_]>-2*a[i] a[stk[_]]<2*a[i]
            nxt[i]=stk[upper_bound(vtk+1,vtk+top+1,-2ll*a[i])-vtk-1];
        }
        while(top&&-vtk[top]<a[i]) --top;
        stk[++top]=i;
        vtk[top]=-a[i];
    }

    for(int i=1;i<=q;++i)
    {
        get(b);
        get(y);
        get(r);
        dir=true;
        if(y>x[n])//a parade towards nowhere
        {
            cout<<b<<' ';
            continue;
        }
        p=lower_bound(x+1,x+n+1,y)-x;
        if(y+r<x[p])//have a walk
        {
            cout<<b<<' ';
            continue;
        }
        r-=x[p]-y;
        L=p-1;
        R=p;//(L,R) does not include L&R
        lstp=0;
        while(true)
            if(dir)
            {
                if(b>=a[p])//win
                {
#ifdef debug
                    cout<<"dir=right,win at "<<p<<" b:"<<b<<"->"<<b+a[p]<<" nxt="<<nxt[p]<<" time left="<<r<<'\n';
#endif // debug
                    b+=a[p];
                    lstp=p;
                    p=nxt[p];
                    if((p==0&&x[n]-x[lstp]>r)||(p!=0&&x[p]-x[lstp]>r))//tired out
                    {
                        int _=upper_bound(x+1,x+n+1,x[lstp]+r)-x-1;
#ifdef debug
                        cout<<"TIRED OUT AT "<<_<<"\n";
#endif // debug
                        b+=sum[_]-sum[lstp];
                        break;
                    }
                    else if(p==0)//remove all
                    {
#ifdef debug
                        cout<<"BIG WIN\n";
#endif // debug
                        b+=sum[n]-sum[lstp];
                        break;
                    }
                    else//continue
                    {
#ifdef debug
                        cout<<"WIN ALONG\n";
#endif // debug
                        R=p;
                        r-=x[p]-x[lstp];
                        b+=sum[p-1]-sum[lstp];
                    }
                }
                else//defeat
                {
                    dir=false;//turn
                    if(lstp==0) lstp=p,p=p-1;//beginning
                    else swap(lstp,p),p=lst[p];
#ifdef debug
                    cout<<"dir=right,lose at "<<lstp<<" b:"<<b<<" nxt="<<p<<" time left="<<r<<'\n';
#endif // debug
                    if((p==0&&x[lstp]-x[1]>r)||(p!=0&&x[lstp]-x[p]>r))//tired out
                    {
                        int _=lower_bound(x+1,x+n+1,x[lstp]-r)-x;
                        if(_<=L) b+=sum[L]-sum[_-1];
#ifdef debug
                        cout<<"TIRED OUT AT "<<_<<"\n";
#endif // debug
                        break;
                    }
                    else if(p==0)//remove all
                    {
                        b+=sum[L];
#ifdef debug
                        cout<<"BIG WIN\n";
#endif // debug
                        break;
                    }
                    else//continue
                    {
                        r-=x[lstp]-x[p];
                        b+=sum[L]-sum[p];
                        L=p;
#ifdef debug
                        cout<<"WIN ALONG\n";
#endif // debug
                        if(R==lstp&&b<a[lstp]&&b<a[p])//we must imagine that the brave is filled with happiness
                        {
#ifdef debug
                            cout<<"WE MUST IMAGINE THAT b="<<b<<" BETWEEN "<<lstp<<" AND "<<p<<" IS HAPPY\n";
#endif // debug
                            break;
                        }
                    }
                }
            }
            else
            {
                if(b>=a[p])//win
                {
#ifdef debug
                    cout<<"dir=left,win at "<<p<<" b:"<<b<<"->"<<b+a[p]<<" nxt="<<lst[p]<<" time left="<<r<<'\n';
#endif // debug
                    b+=a[p];
                    lstp=p;
                    p=lst[p];
                    if((p==0&&x[lstp]-x[1]>r)||(p!=0&&x[lstp]-x[p]>r))//tired out
                    {
                        int _=lower_bound(x+1,x+n+1,x[lstp]-r)-x;
                        b+=sum[lstp-1]-sum[_-1];
#ifdef debug
                        cout<<"TIRED OUT AT "<<_<<"\n";
#endif // debug
                        break;
                    }
                    else if(p==0)//remove all
                    {
                        b+=sum[lstp-1];
#ifdef debug
                        cout<<"BIG WIN\n";
#endif // debug
                        break;
                    }
                    else//continue
                    {
                        L=p;
                        r-=x[lstp]-x[p];
                        b+=sum[lstp-1]-sum[p];
#ifdef debug
                        cout<<"WIN ALONG\n";
#endif // debug
                    }
                }
                else//defeat
                {
                    dir=true;//turn
                    swap(lstp,p),p=nxt[p];
#ifdef debug
                    cout<<"dir=left,lose at "<<lstp<<" b:"<<b<<" nxt="<<p<<" time left="<<r<<'\n';
#endif // debug
                    if((p==0&&x[n]-x[lstp]>r)||(p!=0&&x[p]-x[lstp]>r))//tired out
                    {
                        int _=upper_bound(x+1,x+n+1,x[lstp]+r)-x-1;
                        if(_>=R) b+=sum[_]-sum[R-1];
#ifdef debug
                        cout<<"TIRED OUT AT "<<_<<"\n";
#endif // debug
                        break;
                    }
                    else if(p==0)//remove all
                    {
                        b+=sum[n]-sum[R-1];
#ifdef debug
                        cout<<"BIG WIN\n";
#endif // debug
                        break;
                    }
                    else//continue
                    {
                        r-=x[p]-x[lstp];
                        b+=sum[p-1]-sum[R-1];
                        R=p;
#ifdef debug
                        cout<<"WIN ALONG\n";
#endif // debug
                        if(L==lstp&&b<a[lstp]&&b<a[p])//we must imagine that the brave is filled with happiness
                        {
#ifdef debug
                            cout<<"WE MUST IMAGINE THAT b="<<b<<" BETWEEN "<<lstp<<" AND "<<p<<" IS HAPPY\n";
#endif // debug
                            break;
                        }
                    }
                }
            }
        cout<<b<<' ';
    }

    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //freopen("/home/rdfz/down/brave/brave10.in","r",stdin);
    //freopen("/home/rdfz/down/brave/brave.out","w",stdout);
    //ios::sync_with_stdio(false);
    //RP++ here
    cout.tie(0);
    get(c);
    get(t);
    while(t--)MAIN();
    cout.flush();
    return 0;
}

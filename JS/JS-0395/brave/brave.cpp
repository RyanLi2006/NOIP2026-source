#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int n,q;
ll a[N],x[N];
int lto[N],rto[N];
void sol(ll b,ll y,ll r)
{
    int l=1,rr=n,id;
    if (y>x[n])
    {
        cout<<b<<' ';
        return ;
    }
    if (y<x[1])
        id=1;
    else
    {
        while (l+5<rr)
        {
            id=(l+rr)>>1;
            if (x[id]<y)
                l=id+1;
            else
                rr=id;
        }
        for (int i=rr;i>=l;i--)
        {
            if (x[i]<y&&y<x[i+1])
            {
                id=i+1;
                break;
            }
        }
    }


    for (int i=1;i<=n;i++)
    {
        lto[i]=i-1;
        rto[i]=i+1;
    }
    /*for (int i=1;i<=n;i++)
        cout<<lto[i]<<' ';
    cout<<'\n';
    for (int i=1;i<=n;i++)
        cout<<rto[i]<<' ';
    cout<<'\n';*/
    bool f=1;//1:right 0:left
    r-=abs(x[id]-y);
    //cout<<"@"<<id<<' '<<r<<' '<<b<<'\n';
    if (r<=0)
    {
        if (r==0)
        {
            if (b>=a[id])
                b+=a[id];
        }
            //cout<<"hyw";
        //cout<<"ans:";
        cout<<b<<' ';
        return ;
    }
    if (b>=a[id])
    {
        lto[id+1]=lto[id];
        rto[id-1]=rto[id];
        b+=a[id];
    }
    else
        f=0;
    //cout<<y<<' '<<id<<'\n';
    while (r>0)
    {
        /*cout<<"@"<<id<<' '<<r<<' '<<b<<' '<<f<<'\n';
        for (int i=1;i<=n;i++)
        cout<<lto[i]<<' ';
    cout<<'\n';
    for (int i=1;i<=n;i++)
        cout<<rto[i]<<' ';
    cout<<'\n';*/
        if (f)
        {
            if (rto[id]==n+1)
            {
                //cout<<"ans:";
                cout<<b<<' ';
                return ;
            }

            r-=abs(x[rto[id]]-x[id]);
            //cout<<t<<' '<<r<<'\n';
            if (r<=0)
            {
                if (r==0)
                {
                    if (b>=a[rto[id]])
                        b+=a[rto[id]];
                }
        //cout<<"@"<<id<<' '<<r<<' '<<b<<'\n';
                //cout<<"ans:";
                cout<<b<<' ';
                return ;
            }
            if (b>=a[rto[id]])
            {
                lto[rto[id]]=lto[id];
                rto[lto[id]]=rto[id];
                b+=a[rto[id]];
            }
            else
            {
                if (b<a[id])
                {
                    cout<<b<<' ';
                    return ;
                }
                f=0;

            }
            id=rto[id];
        }
        else
        {
            if (lto[id]==0)
            {
                //cout<<"ans:";
                cout<<b<<' ';
                return ;
            }
            r-=abs(x[lto[id]]-x[id]);
            if (r<=0)
            {
                if (r==0)
                {
                    if (b>=a[lto[id]])
                        b+=a[lto[id]];
                }
        //cout<<"@"<<id<<' '<<r<<' '<<b<<'\n';
                //cout<<"ans:";
                cout<<b<<' ';
                return ;
            }
            if (b>=a[lto[id]])
            {
                lto[rto[id]]=lto[id];
                rto[lto[id]]=rto[id];
                b+=a[lto[id]];
            }
            else
            {
                if (b<a[id])
                {
                    cout<<b<<' ';
                    return ;
                }
                f=1;
            }
            id=lto[id];
        }
    }
    return ;
}
int qian[N];
int ned[N];
int an[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while (T--)
    {
        cin>>n>>q;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for (int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        x[0]=LONG_LONG_MIN;
        x[n+1]=LONG_LONG_MAX;
        if (c>=15&&c<=17)
        {
            memset(qian,0,sizeof(qian));
            memset(ned,0,sizeof(ned));
            memset(an,0x7f,sizeof(an));
            qian[1]=a[1];
            for (int i=2;i<=n;i++)
            {
                qian[i]=qian[i-1]+a[i];
            }
            ned[1]=a[1];
            for (int i=2;i<=n;i++)
            {
                ned[i]=a[i]-qian[i-1];
            }
            an[1]=qian[1];
            for (int i=2;i<=n;i++)
            {
                an[i]=max(an[i-1],ned[i]);
            }
        }
        while (q--)
        {
            ll bb,yy,rr;
            cin>>bb>>yy>>rr;
            if (c>=15&&c<=17)
            {
                int lll;
                int p=1,q=n,mi;
                while (p+5<=q)
                {
                    mi=(p+q)>>1;
                    if (bb<an[mi])
                    {
                        q=mi-1;
                    }
                    else
                        p=mi;
                }
                for (int i=p;i>=q;i++)
                {
                    if (bb<an[i])
                    {
                        lll=i-1;
                        break;
                    }
                }
                if (x[lll]<=yy+rr)
                    cout<<bb+qian[lll]<<' ';
                else
                {
                    int l=1,rrr=n,m;
                    while (l+5<rr)
                    {
                        m=(l+rrr)>>1;
                        if (x[m]<yy+rr)
                            l=m+1;
                        else
                            rrr=m;
                    }
                    for (int i=l;i<=rrr;i++)
                    {
                        if (x[m]>yy+rr)
                        {
                            m=i-1;
                            break;
                        }
                    }
                    cout<<bb+qian[m]<<' ';
                }
            }
            sol(bb,yy,rr);

        }
        cout<<'\n';
    }

    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
//freopen
kongbeiqie
waste 2-3h in T2
na shi wo ri ye si nian sheng sheng ai zhe de ren na
dao di wo gai ru he biao da,ta hui jie shou wo ma
ge zi ben qian cheng de sheng ying cong cong jian xing jian yuan
*/

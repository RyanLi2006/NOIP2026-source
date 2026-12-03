#include<bits/stdc++.h>
using namespace std;
#define int long long
int p[500002],a[500002],b,n,C,t,NN,MM,rt,q,po,tot[500002],tot1[500002],c[500002],d[500002],B[500002],PO[500002],RT[500002];
struct nn
{
    int pos,id,c;
}N[500002];
struct mm
{
    int pos,id,d;
}M[500002];
int st_after(int pos)
{
    if(pos>p[n])
    {
        return -1;
    }
    int l=0,r=n+1;
    while(l+1<r)
    {
        int mid=l+r>>1;
        if(pos>=p[mid])
        {
            l=mid;
        }
        else
        {
            r=mid;
        }
    }
    return l;
}
int lf(int pos,int R)
{
    int l=0,r=NN+1;
    while(l+1<r)
    {
        int mid=l+r>>1;
        if(R>=N[mid].pos-pos)
        {
            l=mid;
        }
        else
        {
            r=mid;
        }
    }
    return l;
}
int mv(int dmg,int R)
{
    int l=0,r=R+1;
    while(l+1<r)
    {
        int mid=l+r>>1;
        if(dmg>=N[mid].c)
        {
            l=mid;
        }
        else
        {
            r=mid;
        }
    }
    return l;
}
int last_find(int st,int en,int R,int pos)
{
    int l=st-1,r=en+1;
    while(l+1<r)
    {
        int mid=l+r>>1;
        if(R>=p[mid]-pos)
        {
            l=mid;
        }
        else
        {
            r=mid;
        }
    }
    return l;
}
int find_rt(int rtk,int rt)
{
    int l=0,r=n+1;
    while(l+1<=r)
    {
        int mid=l+r>>1;
        if(rt>=p[mid]-p[rtk])
        {
            l=mid;
        }
        else
        {
            r=mid;
        }
    }
    return l;
}
int find_lt(int ltk,int rt)
{
    int l=0,r=n+1;
    while(l+1<=r)
    {
        int mid=l+r>>1;
        if(rt>=p[ltk]-p[mid])
        {
            r=mid;
        }
        else
        {
            l=mid;
        }
    }
    return r;
}
void A(int typ)
{
    int af=st_after(po);
    if(af==-1)
    {
        cout<<b<<' ';
        return;
    }
    int M=p[af+1]-po;
    if(M>rt)
    {
        cout<<b<<' ';
        return;
    }
    rt-=M;
    po=p[af+1];
    int mp=af+1;//tow shi fangxiang 1=right 0=left
    int tow=0,ctl=0;//continuos lose
    int ltk=mp,rtk=mp-1;
    if(a[mp]>b)
    {
        ctl++;
        tow=1;
    }
    else
    {
        b+=a[mp];
        rtk++;
    }
    while(true)
    {
       // cout<<rt<<'('<<mp<<' '<<ltk<<' '<<rtk<<')'<<'>';
        if(typ)
        {
            if(b>=30)
            {
                if(tow==0)
                {
                    int NNNN=find_rt(mp,rt);//xunzhao zai dian rtk hou ni haineng paodao nali r>=p[mid]-p[rtk]
                    b+=tot[NNNN]-tot[rtk-1];
                    cout<<b<<' ';
                    return;
                }
                if(tow==1)
                {
                    int NNNN=find_lt(mp,rt);//r>=p[ltk]-p[mid],mid yuexiaoyuehao
                    b+=tot[ltk]-tot[NNNN-1];
                    cout<<b<<' ';
                    return;
                }
            }
        }
        if(tow==0)
        {
            if(rtk==n)
            {
                cout<<b<<' ';
                return;
            }
            int dp=p[rtk+1]-p[mp];
            if(dp>rt)
            {
                cout<<b<<' ';
                return;
            }
            rt-=dp;
            po=p[rtk+1];
            mp=rtk+1;
            if(a[mp]>b)
            {
                if(ctl==1)
                {
                    cout<<b<<' ';
                    return;
                }
                ctl=1;
                tow=1;
            }
            else
            {
                rtk++;
                ctl=0;
                b+=a[mp];
            }
        }
        else
        {
            if(ltk==1)
            {
                cout<<b<<' ';
                return;
            }
            int dp=p[mp]-p[ltk-1];
            if(dp>rt)
            {
                cout<<b<<' ';
                return;
            }
            rt-=dp;
            po=p[ltk-1];
            mp=ltk-1;
            if(a[mp]>b)
            {
                if(ctl==1)
                {
                    cout<<b<<' ';
                    return;
                }
                ctl=1;
                tow=0;
            }
            else
            {
                ltk--;
                ctl=0;
                b+=a[mp];
            }
        }
    }
}
void D()
{
    if(p[1]-po>rt)
    {
        cout<<b<<' ';
        return;
    }
    int rr=lf(po,rt);
    int rrr=mv(b,rr);
    int rrrr=last_find(N[rrr].id,N[rrr+1].id-1,rt,po);
    cout<<b+tot[rrrr]<<' ';
    return;
}
signed main()//big#Surprise@26
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    if((1<=C)&&(C<=9))
    {
        while(t--)
        {
            cin>>n>>q;
            p[n+1]=1e17;p[0]=-1e17;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                tot[i]=tot[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>p[i];
            }
            while(q--)
            {
                cin>>b>>po>>rt;
                A(0);
            }
            cout<<'\n';
        }
    }
    else if((10<=C)&&(C<=12))
    {
        while(t--)
        {
            cin>>n>>q;
            p[n+1]=1e17;p[0]=-1e17;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                tot[i]=tot[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>p[i];
            }
            while(q--)
            {
                cin>>b;
                cin>>po;
                cin>>rt;
                A(1);
            }
            cout<<'\n';
        }
    }
    else if((15<=C)&&(C<=17))
    {
        while(t--)
        {
            cin>>n>>q;
            p[n+1]=1e17;p[0]=-1e17;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                tot[i]=tot[i-1]+a[i];
                c[i]=a[i]-tot[i-1];

            }
            N[0].c=-1e17;
            for(int i=1;i<=n;i++)
            {
                if(c[i]>=N[NN].c)
                {
                    N[++NN]={p[i],i,c[i]};
                }
            }
            N[NN+1].id=n+1;
            for(int i=1;i<=n;i++){
                cin>>p[i];
            }
            while(q--)
            {
                cin>>b>>po>>rt;
                D();
            }
            cout<<'\n';
        }
    }
    else if((18<=C)&&(C<=19))
    {
        while(t--)
        {
            cin>>n>>q;
            p[n+1]=1e17;p[0]=-1e17;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
                tot[i]=tot[i-1]+a[i];
                c[i]=a[i]-tot[i-1];

            }
            for(int i=1;i<=n;i++){
                cin>>p[i];
            }
            for(int i=n;i>=1;i--)
            {
                tot1[i]=tot1[i+1]+a[i];
                d[i]=a[i]-tot1[i+1];
            }
            for(int i=1;i<=q;i++)
            {
                cin>>B[i]>>PO[i]>>RT[i];
            }
            int P=PO[1],af=st_after(PO[1]);
            if(af==-1)
            {
                for(int i=1;i<=q;i++)
                {
                    cout<<B[i]<<' ';
                }
                continue;
            }
            N[0].c=-1e17,M[0].d=-1e17;
            for(int i=af;i<=n;i++)
            {
                if(c[i]>=N[NN].c)
                {
                    N[++NN]={p[i],i,c[i]};
                }
            }
            for(int i=af-1;i>=1;i--)
            {
                if(d[i]>=M[MM].d)
                {
                    M[++MM]={p[i],i,d[i]};
                }
            }
            N[NN+1].id=n+1,M[MM+1].id=0;
            cout<<'\n';
        }
    }
    return 0;
}

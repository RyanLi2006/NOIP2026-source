#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
struct Node1
{
    int xi,ai;
}tu[500005];
struct Node2
{
    long long bi;
    int yi;
    long long ri;
    int timm;
}qu[500005];
int findit(int ii)
{
    long long yy=qu[ii].yi;
    int ll=1,rr=n;
    while(ll!=rr)
    {
        int mid=(ll+rr)/2;
        if(tu[mid].xi>yy) rr=mid;
        else ll=mid+1;
    }
    return rr;
}
long long t1[500005];
void make_it()
{
    t1[0]=0;
    for(int i=1;i<=n;i++)
    {
        t1[i]=t1[i-1]+tu[i].ai;
    }
    return ;
}
long long get1(int ll,int rr)
{
    ll--;
    long long summ=t1[rr]-t1[ll];
    return summ;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if((c>=1&&c<=2)||(c>=4&&c<=9))
    {
        for(int it=1;it<=t;it++)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>tu[i].ai;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>tu[i].xi;
            }
            for(int i=1;i<=q;i++)
            {
                cin>>qu[i].bi>>qu[i].yi>>qu[i].ri;
                qu[i].timm=i;
            }
            for(int i=1;i<=q;i++)
            {
                if(qu[i].yi>tu[n].xi)
                {
                    cout<<qu[i].bi<<" ";continue;
                }
                int r=findit(i);
                int l=r-1;
                while(qu[i].ri>=0)
                {
                    while(r<=n&&tu[r].ai<=qu[i].bi&&qu[i].ri-(tu[r].xi-qu[i].yi)>=0)
                    {
                        qu[i].bi+=tu[r].ai;
                        qu[i].ri-=(tu[r].xi-qu[i].yi);
                        qu[i].yi=tu[r].xi;
                        r++;
                    }
                    if(r>n) break;
                    qu[i].ri-=(tu[r].xi-qu[i].yi);
                    qu[i].yi=tu[r].xi;
                    if(qu[i].ri<0) break;
                    while(l>=1&&tu[l].ai<=qu[i].bi&&qu[i].ri-(qu[i].yi-tu[l].xi)>=0)
                    {
                        qu[i].bi+=tu[l].ai;
                        qu[i].ri-=(qu[i].yi-tu[l].xi);
                        qu[i].yi=tu[l].xi;
                        l--;
                    }
                    if(l<1) break;
                    qu[i].ri-=(qu[i].yi-tu[l].xi);
                    qu[i].yi=tu[l].xi;
                    if(qu[i].ri<0) break;
                    if(qu[i].bi<tu[l].ai&&qu[i].bi<tu[r].ai) break;
                }
                cout<<qu[i].bi<<" ";
            }
            cout<<"\n";
        }
    }
    if(c==3||(c>=10&&c<=12))
    {
        for(int it=1;it<=t;it++)
        {
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>tu[i].ai;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>tu[i].xi;
            }
            for(int i=1;i<=q;i++)
            {
                cin>>qu[i].bi>>qu[i].yi>>qu[i].ri;
                qu[i].timm=i;
            }
            make_it();
            for(int i=1;i<=q;i++)
            {
                if(qu[i].yi>tu[n].xi)
                {
                    cout<<qu[i].bi<<" ";continue;
                }
                int r=findit(i);
                int l=r-1;
                int gotto=0;
                while(qu[i].ri>=0)
                {
                    while(r<=n&&tu[r].ai<=qu[i].bi&&qu[i].ri-(tu[r].xi-qu[i].yi)>=0)
                    {
                        qu[i].bi+=tu[r].ai;
                        qu[i].ri-=(tu[r].xi-qu[i].yi);
                        qu[i].yi=tu[r].xi;
                        r++;
                        if(qu[i].bi>=30)
                        {
                            gotto=1;
                            break;
                        }
                    }
                    if(gotto!=0) break;
                    if(r>n) break;
                    qu[i].ri-=(tu[r].xi-qu[i].yi);
                    qu[i].yi=tu[r].xi;
                    if(qu[i].ri<0) break;
                    while(l>=1&&tu[l].ai<=qu[i].bi&&qu[i].ri-(qu[i].yi-tu[l].xi)>=0)
                    {
                        qu[i].bi+=tu[l].ai;
                        qu[i].ri-=(qu[i].yi-tu[l].xi);
                        qu[i].yi=tu[l].xi;
                        l--;
                        if(qu[i].bi>=30)
                        {
                            gotto=2;
                            break;
                        }
                    }
                    if(gotto!=0) break;
                    if(l<1) break;
                    qu[i].ri-=(qu[i].yi-tu[l].xi);
                    qu[i].yi=tu[l].xi;
                    if(qu[i].ri<0) break;
                    if(qu[i].bi<tu[l].ai&&qu[i].bi<tu[r].ai) break;
                }
                if(gotto==1)
                {
                    int ll=r,rr=n;
                    while(ll<rr)
                    {
                        int mid=(ll+rr)/2;
                        if(tu[mid].xi-qu[i].yi>qu[i].ri) rr=mid;
                        else ll=mid+1;
                    }
                    while(tu[rr].xi-qu[i].yi>qu[i].ri) rr--;
                    qu[i].bi+=get1(r,rr);
                }
                if(gotto==2)
                {
                    int ll=1,rr=l;
                    while(ll<rr)
                    {
                        int mid=(ll+rr)/2;
                        if(qu[i].yi-tu[mid].xi>qu[i].ri) ll=mid+1;
                        else rr=mid;
                    }
                    while(qu[i].yi-tu[ll].xi>qu[i].ri) ll++;
                    qu[i].bi+=get1(ll,l);
                }
                cout<<qu[i].bi<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}

#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
struct nod
{
    int gj,x;
};
nod a[500050];
int gwwz[500050];
int sjwz[500050];
int qzh[500050];
int qzc[500050];
int qzma[500050];
int sjcnt;
inline void slo()
{
    int gjl,zb,tim;
    cin>>gjl>>zb>>tim;
    if(c>=15&&c<=17)
        {
            tim-=a[1].x-zb;
            if(tim<0)
                {
                    cout<<gjl;
                    return ;
                }
            int l,r;
            int mid;
            int wz=0;
            l=1,r=n;
            while(l<=r)
                {
                    mid=(l+r)>>1;
                    if(qzma[mid]<=gjl&&a[mid].x-a[1].x<=tim)
                        {
                            wz=mid;
                            l=mid+1;
                        }
                    else r=mid-1;
                }
            gjl+=qzh[wz];
            cout<<gjl;
            return ;
        }
    int wz=lower_bound(gwwz+1,gwwz+1+n,zb)-gwwz;
    int l,r;
    l=wz-1,r=wz;
    tim-=a[r].x-zb;
    int ll,rr;
    int mid;
    bool fx=0;
    int zxs=0;
    while(tim>=0&&zxs<2)
        {
            if(gjl>30&&c>=10&&c<=12)
                {
                    // cout<<'!';
                    if(fx==0)
                        {
                            if(r>n)break;
                            wz=r;
                            ll=r;
                            rr=n;
                            while(ll<=rr)
                                {
                                    mid=(ll+rr)>>1;
                                    if(gwwz[mid]-gwwz[r]<=tim)
                                        {
                                            wz=mid;
                                            ll=mid+1;
                                        }
                                    else rr=mid-1;
                                }
                            gjl+=qzh[wz]-qzh[r-1];
                        }
                    if(fx==1)
                        {
                            if(l<1)break;
                            wz=l;
                            ll=1;
                            rr=l;
                            while(ll<=rr)
                                {
                                    mid=(ll+rr)>>1;
                                    if(gwwz[l]-gwwz[mid]<=tim)
                                        {
                                            wz=mid;
                                            rr=mid-1;
                                        }
                                    else ll=mid+1;
                                }
                            gjl+=qzh[l]-qzh[wz-1];
                        }
                    break;
                }
            if(fx==0)
                {
                    if(r>n)break;
                    if(a[r].gj<=gjl)
                        {
                            gjl+=a[r].gj;
                            tim-=a[r+1].x-a[r].x;
                            zxs=0;
                            ++r;
                        }
                    else
                        {
                            fx=1;
                            ++zxs;
                            tim-=a[r].x-a[l].x;
                        }
                }
            else
                {
                    if(l<1)break;
                    if(a[l].gj<=gjl)
                        {
                            gjl+=a[l].gj;
                            tim-=a[l].x-a[l-1].x;
                            zxs=0;
                            --l;
                        }
                    else
                        {
                            fx=0;
                            ++zxs;
                            tim-=a[r].x-a[l].x;
                        }
                }
        }
    cout<<gjl;
    return ;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    int i;
    int gjl,zb,tim;
    while(t!=0)
        {
            cin>>n>>q;
            i=1;
            while(i<=n)
                {
                    cin>>a[i].gj;
                    qzh[i]=qzh[i-1]+a[i].gj;
                    qzc[i]=a[i].gj-qzh[i-1];
                    qzma[i]=max(qzma[i-1],qzc[i]);
                    ++i;
                }
            i=1;
            while(i<=n)
                {
                    cin>>a[i].x;
                    gwwz[i]=a[i].x;
                    ++i;
                }
            i=1;
            while(i<=q)
                {
                    slo();
                    if(i!=q)cout<<' ';
                    ++i;
                }
            cout<<'\n';
            --t;
        }
    return 0;
}
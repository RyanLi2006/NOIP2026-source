#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
#define w(l,r) (pr[r]-pr[l-1])
using namespace std;
const int N=5e5+5;
int cid,T,pr[N],n,q,st[20][N],a[N],x[N];
int qry(int l,int r)
{
    int p=__lg(r-l+1);
    return max(st[p][l],st[p][r-(1<<p)+1]);
}
void clear()
{
    for(int i=0;i<=n+1;i++)a[i]=x[i]=pr[i]=0;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    faster;
    cin >> cid >> T;
    while(T--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            pr[i]=pr[i-1]+a[i];
            st[0][i]=a[i];
        }
        for(int j=1;(1<<j)<=n;j++)
        {
            for(int i=1;i+(1<<j)-1<=n;i++)
            {
                st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
            }
        }
        for(int i=1;i<=n;i++)
        {
            cin >> x[i];
        }
        int b,y,res,ps,lps,rps;
        for(int i=1;i<=q;i++)
        {
            cin >> b >> y >> res;
            ps=lower_bound(x+1,x+n+1,y)-x;
            lps=ps-1,rps=ps;
            int bai=1;
            while(res>0&&bai)
            {
                if(b<a[rps]&&b<a[lps])break;
                ps=rps;bai=0;
                while(res>0&&ps<=n)
                {
                    int l=ps,r=n,np=0;
                    while(l<=r)
                    {
                        int mid=l+r>>1;
                        if(x[mid]-y<=res&&qry(ps,mid)<=b)
                        {
                            np=mid;
                            l=mid+1;
                        }
                        else
                        {
                            r=mid-1;
                        }
                    }
                    if(np==0)
                    {
                        res-=2*(x[ps]-y);
                        bai=1;
                        break;
                    }
                    else
                    {
                        res-=(x[np]-y);
                        y=x[np];b+=w(ps,np);
                        ps=np+1;
                    }
                }
                rps=ps;
                if(bai)
                {
                    ps=lps;bai=0;
                    while(res>0&&ps>=1)
                    {
                        int l=1,r=ps,np=0;
                        while(l<=r)
                        {
                            int mid=l+r>>1;
                            if(y-x[mid]<=res&&qry(mid,ps)<=b)
                            {
                                np=mid;
                                r=mid-1;
                            }
                            else
                            {
                                l=mid+1;
                            }
                        }
                        if(np==0)
                        {
                            res-=2*(y-x[ps]);
                            bai=1;
                            break;
                        }
                        else
                        {
                            res-=(y-x[np]);
                            y=x[np];b+=w(np,ps);
                            ps=np-1;
                        }
                    }
                }
                lps=ps;
            }
            cout << b <<' ';
        }
        cout << '\n';
        clear();
    }
    return 0;
}
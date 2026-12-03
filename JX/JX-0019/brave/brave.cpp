#include<bits/stdc++.h>
#define maxn 500005
using namespace std;
int c,t;
int n,q;
int x[maxn];
long long a[maxn],amax,qzh[maxn],ne[maxn],ppp[maxn];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        x[1]=-1e9-1;a[1]=1e18;
        amax=-1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i+1];
            amax=max(amax,a[i+1]);
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i+1];
        }
        x[n+2]=1e9+1;a[n+2]=1e18;
        int len=n+2;
        for(int i=1;i<=len;i++)
        {
            qzh[i]=a[i]+qzh[i-1];
        }
        long long tot=0;
        for(int i=2;i<=len-1;i++)
        {
            ne[i]=a[i]-tot;
            tot+=a[i];
            ne[i]=max(ne[i],ne[i-1]);
        }
        while(q--)
        {
            int y;long long b,r;
            cin>>b>>y>>r;
            int id=lower_bound(x+1,x+1+len,y)-x;
            int ll=id-1,rr=id,fx=0,fa=0;
            //cout<<id<<"\n";
            if(id==2)
            {
                //cout<<q<<" ";
                int pl=2,pr=len;
                while(pl<pr)
                {
                    int mid=(pl+pr)>>1;
                    if(ne[mid]>b||x[mid]-y>r)
                    {
                        pr=mid;
                    }
                    else
                    {
                        pl=mid+1;
                    }
                }
                cout<<b+qzh[pl-1]-qzh[1]<<" ";
                continue;
            }
            while(1)
            {
                /*if(b>=amax)
                {
                    if(fx==0)
                    {

                        int pl=rr,pr=len;
                        while(pl<pr)
                        {
                            int mid=(pl+pr)>>1;
                            if(a[mid]-y<=r)
                            {
                                pl=mid+1;
                            }
                            else
                            {
                                pr=mid;
                            }
                        }
                        b+=qzh[pl-1]-qzh[rr-1];
                    }
                    else
                    {
                        int pl=2,pr=ll+1;
                        while(pl<pr)
                        {
                            int mid=(pl+pr)>>1;
                            if(y-a[mid]<=r)
                            {
                                pr=mid;
                            }
                            else
                            {
                                pl=mid+1;
                            }
                        }
                        b+=qzh[ll]-qzh[pl-1];
                    }
                    break;
                }*/
                if(fx==0)
                {
                    r-=x[rr]-y;
                    y=x[rr];
                }
                else
                {
                    r-=y-x[ll];
                    y=x[ll];
                }
                if(r<0||fa==2||y==x[1]||y==x[len])
                {
                    break;
                }
                if(fx==0)
                {
                    if(b>=a[rr])
                    {
                        b+=a[rr];
                        fa=0;
                        rr++;
                    }
                    else
                    {
                        fx=1;
                        fa++;
                    }
                }
                else
                {
                    //cout<<b<<" "<<a[ll]<<" ";
                    if(b>=a[ll])
                    {
                        b+=a[ll];
                        fa=0;
                        ll--;
                    }
                    else
                    {
                        fx=0;
                        fa++;
                    }
                }
                //cout<<y<<" "<<b<<"\n";
            }
            cout<<b<<" ";
        }
        cout<<"\n";
        //cout<<"\n\n";
    }
    return 0;
}

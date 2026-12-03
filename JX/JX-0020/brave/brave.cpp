#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[1000010],x[1000010];
int pre[1000010],qre[1000010];
int to[1000010],too[1000010],tooo[1000010];
signed main()
{
    // freopen("question.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int i,j;
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        int xbj=1;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]>30) xbj=0;
        }
        for(i=1;i<=n;i++) cin>>x[i]; x[0]=-1e9-10, x[n+1]=1e9+10;
        if(xbj)
        {
            pre[0]=0; for(i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
            qre[n+1]=0; for(i=n;i>=1;i--) qre[i]=qre[i+1]+a[i];
            while(q--)
            {
                int b,y,R;
                cin>>b>>y>>R;
                int l=0,r=n+1,da=n;
                while(l<=r)
                {
                    int mid=(l+r)>>1;
                    if(x[mid]>y) da=mid,r=mid-1;
                    else l=mid+1;
                }
                // cout<<da<<" ";
                if(y>x[da]) { cout<<b<<" "; continue; }
                int nw=y;
                l=da,r=da-1;
                for(i=1;i<=n;i++)
                {
                    if(i&1)
                    {
                        while(r<n&&a[r+1]<=b)
                        {
                            if(x[r+1]-nw>R) { R=0; break; }
                            R-=(x[r+1]-nw),b+=a[r+1],nw=x[r+1],r++;
                            if(b>30) break;
                        }
                        if(r==n||R==0) break;
                        if(b<=30)
                        {
                            if(x[r+1]-nw>R) { R=0; break; }
                            R-=(x[r+1]-nw),nw=x[r+1];
                        }
                        if(r==n||R==0) break;
                        if(b>30)
                        {
                            // cout<<"&";
                            int tL=r,tR=n,tk=r;
                            while(tL<=tR)
                            {
                                int mid=(tL+tR)>>1;
                                if(x[mid]<=nw+R) tk=mid,tL=mid+1;
                                else tR=mid-1;
                            }
                            b+=qre[r+1]-qre[tk+1];
                            break;
                        }
                    }
                    else
                    {
                        while(l>1&&a[l-1]<=b)
                        {
                            if(nw-x[l-1]>R) { R=0; break; }
                            R-=(nw-x[l-1]),b+=a[l-1],nw=x[l-1],l--;
                            if(b>30) break;
                        }
                        if(l==1||R==0) break;
                        if(b<=30)
                        {
                            if(nw-x[l-1]>R) { R=0; break; }
                            R-=(nw-x[l-1]),nw=x[l-1];
                        }
                        if(l==1||R==0) break;
                        if(b>30)
                        {
                            // cout<<"&";
                            int tL=1,tR=l,tk=l;
                            while(tL<=tR)
                            {
                                int mid=(tL+tR)>>1;
                                if(x[mid]>=nw-R) tk=mid,tR=mid-1;
                                else tL=mid+1;
                            }
                            b+=pre[l-1]-pre[tk-1];
                            break;
                        }
                    }
                }
                cout<<b;
                if(q) cout<<" ";
            }
            cout<<"\n";
            continue ;
        }
        xbj=1;
        for(int o=1;o<=q;o++) cin>>to[o]>>too[o]>>tooo[o];
        // for(int o=1;o<=q;o++) if(too[o]>x[1]) xbj=0;
        // if(xbj)
        // {
        //     for(int o=1;o<=q;o++)
        //     {
        //         int b=to[i],y=too[i],R=tooo[i];
        //     }
        // }
        for(int o=1;o<=q;o++)
        {
            int b=to[o],y=too[o],R=tooo[o];
            int l=0,r=n+1,da=n;
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(x[mid]>y) da=mid,r=mid-1;
                else l=mid+1;
            }
            // cout<<da<<" ";
            if(y>x[da]) { cout<<b<<" "; continue; }
            int nw=y;
            l=da,r=da-1;
            for(i=1;i<=n;i++)
            {
                if(i&1)
                {
                    while(r<n&&a[r+1]<=b)
                    {
                        if(x[r+1]-nw>R) { R=0; break; }
                        R-=(x[r+1]-nw),b+=a[r+1],nw=x[r+1],r++;
                    }
                    if(r==n||R==0) break;
                    if(x[r+1]-nw>R) { R=0; break; }
                    R-=(x[r+1]-nw),nw=x[r+1];
                    if(r==n||R==0) break;
                }
                else
                {
                    while(l>1&&a[l-1]<=b)
                    {
                        if(nw-x[l-1]>R) { R=0; break; }
                        R-=(nw-x[l-1]),b+=a[l-1],nw=x[l-1],l--;
                    }
                    if(l==1||R==0) break;
                    if(nw-x[l-1]>R) { R=0; break; }
                    R-=(nw-x[l-1]),nw=x[l-1];
                    if(l==1||R==0) break;
                }
            }
            cout<<b;
            if(o!=q) cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
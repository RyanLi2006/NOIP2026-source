#include<bits/stdc++.h>
using namespace std;
#define int long long
int x[500005],a[500005],s[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    if(c==15||c==16||c==17)
    {
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            for(int i=1;i<=n;i++)
            {
                s[i]=s[i-1]+a[i];
                a[i]-=s[i-1];
            }
            for(int i=1;i<=n;i++)
            {
                a[i]=max(a[i-1],a[i]);
            }
            for(int i=1;i<=q;i++)
            {
                int b,y,r;
                cin>>b>>y>>r;
                int ll=1,rr=n,mid,ans=0;
                while(ll<=rr)
                {
                    int mid=(ll+rr)/2;
                    if(a[mid]<=b&&x[mid]-y<=r)
                    {
                        ll=mid+1;
                        ans=mid;
                    }
                    else rr=mid-1;
                }
                cout<<b+s[ans]<<' ';
            }
            cout<<'\n';
            // a[n+1]=1000000000000000000; x[n+1]=1000000000000000000;
            // a[0]=1000000000000000000; x[0]=-1000000000000000000;
        }
    }
    else
    {
        while(t--)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++) cin>>x[i];
            a[n+1]=1000000000000000000; x[n+1]=1000000000000000000;
            a[0]=1000000000000000000; x[0]=-1000000000000000000;
            for(int i=1;i<=q;i++)
            {
                int b,y,r,f=1;
                cin>>b>>y>>r;
                int rr=lower_bound(x+1,x+n+1,y)-x;
                int ll=rr-1;
                // cout<<rr<<" "<<ll<<" ";
                while(r)
                {
                    if(f==1) 
                    {    
                        r-=(x[rr]-y);
                        y=x[rr];
                        if(r<0)
                        {
                            r=0;
                            break;
                        }
                        else
                        {
                            if(a[rr]<=b) 
                            {
                                b+=a[rr];
                                rr++;
                            }
                            else f=f^1;
                        }
                    }
                    else 
                    {
                        r-=(y-x[ll]);
                        y=x[ll];
                        if(r<0)
                        {
                            r=0;
                            break;
                        }
                        else
                        {
                            if(a[ll]<=b)
                            {
                                b+=a[ll];
                                ll--;
                            }
                            else f=f^1;
                        }
                    }
                    // cout<<"a";
                    if(a[ll]>b&&a[rr]>b) break;
                }
                cout<<b<<' ';
            }
            cout<<'\n';
        }
    }
    // else
    // {
    //     int n,q;
    //         cin>>n>>q;
    //         for(int i=1;i<=n;i++) cin>>a[i];
    //         for(int i=1;i<=n;i++) cin>>x[i];
    //         a[n+1]=1000000000000000000; x[n+1]=1000000000000000000;
    //         a[0]=1000000000000000000; x[0]=-1000000000000000000;
    // }
}
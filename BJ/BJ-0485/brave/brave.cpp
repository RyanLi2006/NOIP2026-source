#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500050],x[500050],s[500050];
int mn[500050][20],mnr[500050][20];
void solve()
{
    int n,q;
    cin >>n>>q;
    for (int k=0;k<=log2(n);k++)
        for (int i=1;i<=n;i++)
            mn[i][k]=mnr[i][k]=1e18;
    for (int i=1;i<=n;i++) cin >>a[i],s[i]=s[i-1]+a[i],mn[i][0]=mnr[i][0]=a[i];
    for (int i=1;i<=n;i++) cin >>x[i];
    for (int k=1;k<=log2(n);k++)
    {
        for (int i=1;i+(1<<k)-1<=n;i++)
        {
            int j=i+(1<<k-1),jj=i+(1<<k)-1;
            mn[i][k]=max(mn[i][k-1],mn[j][k-1]-s[j-1]+s[i-1]);
            mnr[jj][k]=max(mnr[jj][k-1],mnr[j-1][k-1]-s[jj]+s[j-1]);
            //cout<<jj<<" "<<k<<" "<<mnr[jj][k]<<endl;
        }
    }
    while(q--)
    {
        int b,y,t;
        cin >>b>>y>>t;
        int l=lower_bound(x+1,x+n+1,y)-x;
        int r=l-1,now=y,fang=1;
        //cout<<b<<" "<<l<<" "<<r<<endl;
        while(t>=0)
        {
            if(fang&&r==n) break;
            if(!fang&&l==1) break;
            if(x[r+1]-now>t&&fang) break;
            if(now-x[l-1]>t&&!fang) break;
            if(b<a[r+1]&&b<a[l-1]) break;
            //cout<<fang<<" "<<l<<" "<<r<<" "<<now<<" "<<t<<endl;
            if(b<a[r+1]&&fang)
            {
                fang=0;
                t-=x[r+1]-now;
                now=x[r+1];
                continue;
            }
            if(b<a[l-1]&&!fang)
            {
                fang=1;
                t-=now-x[l-1];
                now=x[l-1];
                continue;
            }
            if(r+1==n&&fang)
            {
                b+=a[r+1];
                break;
            }
            if(l-1==1&&!fang)
            {
                b+=a[l-1];
                break;
            }
            if(x[r+2]-now>t&&fang)
            {
                b+=a[r+1];
                break;
            }
            if(now-x[l-2]>t&&!fang)
            {
                b+=a[l-1];
                break;
            }
            if(b+a[r+1]<a[r+2]&&fang)
            {
                b+=a[r+1];
                t-=x[r+2]-now;
                now=x[r+2];
                fang=0;r++;
                continue;
            }
            if(b+a[l-1]<a[l-2]&&!fang)
            {
                b+=a[l-1];
                t-=now-x[l-2];
                now=x[l-2];
                fang=1;l--;
                continue;
            }
            int up;
            if(fang) up=log2(n-r);
            else up=log2(l-1);
            for (int k=up;k>=0;k--)
            {
                if(fang)
                {
                    if(r+(1<<k)>n) continue;
                    if(x[r+(1<<k)]-now>t) continue;
                    if(mn[r+1][k]<=b)
                    {
                        b+=s[r+(1<<k)]-s[r];
                        r+=(1<<k);
                        t-=x[r]-now;
                        now=x[r];
                    }
                }
                else
                {
                    if(l-(1<<k)<1) continue;
                    if(now-x[l-(1<<k)]>t) continue;
                    if(mnr[l-1][k]<=b)
                    {
                        b+=s[l-1]-s[l-(1<<k)-1];
                        l-=(1<<k);
                        t-=now-x[l];
                        now=x[l];
                    }
                }
            }
            //cout<<fang<<" "<<b<<" "<<l<<" "<<r<<" "<<now<<" "<<t<<endl;
            if(r==n&&fang) break;
            if(l==1&&!fang) break;
            if(t<x[r+1]-now&&fang) break;
            if(t<now-x[l-1]&&!fang) break;
            if(fang)
            {
                t-=x[r+1]-now;
                now=x[r+1];
                fang=0;
            }
            else
            {
                t-=now-x[l-1];
                now=x[l-1];
                fang=1;
            }
        }
        cout<<b<<" ";
        //cout<<b<<endl;
    }
    cout<<"\n";
}
signed main()
{
    //freopen("1.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;
    cin >>t>>t;
    while(t--) solve();
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int C,T,a[500005],b[500005];
long long sum[500005],s[500005];
void solve1()
{
    cin>>T;
    while (T--)
    {
        int n,q;
        cin>>n>>q;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for (int i=1;i<=n;i++)
        {
            cin>>b[i];
        }
        while (q--)
        {
            long long w,time;
            int now;
            cin>>w>>now>>time;
            int t=lower_bound(b+1,b+n+1,now)-b;
            if (t>n)
            {
                cout<<w<<" ";
                continue;
            }
            if (b[t]>now)
            {
                t--;
            }
            time-=b[t+1]-now;
            if (time<0)
            {
                cout<<w<<" ";
                continue;
            }
            now=t+1;
            int op=1,l=now-1,r=now;
            while (time>=0&&now>=1&&now<=n&&(w>=a[l]||w>=a[r]))
            {
                if (w>=a[now])
                {
                    w+=a[now];
                    time-=b[now+op]-b[now];
                    now+=op;
                    if (op==1)
                    {
                        r=now;
                    }
                    else
                    {
                        l=now;
                    }
                }
                else
                {
                    op=-op;
                    if (op==1)
                    {
                        time-=b[r]-b[now];
                        now=r;
                    }
                    else
                    {
                        time-=b[now]-b[l];
                        now=l;
                    }
                }
            }
            cout<<w<<" ";
        }
        cout<<endl;
    }
}
void solve2()
{
    cin>>T;
    while (T--)
    {
        int n,q;
        cin>>n>>q;
        for (int i=1;i<=n;i++)
        {
            cin>>a[i];
            s[i]=max(s[i-1],1LL*a[i]-sum[i-1]);
            sum[i]=sum[i-1]+a[i];
        }
        for (int i=1;i<=n;i++)
        {
            cin>>b[i];
        }
        while (q--)
        {
            long long w,time;
            int now;
            cin>>w>>now>>time;
            time-=b[1]-now;
            if (time<0)
            {
                cout<<w<<" ";
                continue;
            }
            now=b[1];
            int l=1,r=n;
            long long ans=w;
            while (l<=r)
            {
                int mid=(l+r)/2;
                if (time>=b[mid]-b[1]&&w>=s[mid])
                {
                    l=mid+1;
                    ans=w+sum[mid];
                }
                else
                {
                    r=mid-1;
                }
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C;
    if (C<=9)
    {
        solve1();
    }
    else if (C==15||C==16||C==17)
    {
        solve2();
    }
    else
    {
        solve1();
    }
    return 0;
}
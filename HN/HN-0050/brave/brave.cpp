/*
感觉这个初始战力比时间更强一些，先从战力下手
现在两个限制初始战力的位置差不多强，
算了打个n^2再拼个包48

10.50
时间不多了，(9+3)/25
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5+5;
int n,q;
int a[N],x[N];
int L[N],R[N];

namespace subC{
    struct nd{
        int b,y,r,id;
        bool operator<(nd y)    const
        {
            return b < y.b;
        }
    }qr[N];
    int s[N];
    int ans[N];
    void solve()
    {
        for(int i=1;i<=q;i++)
        {
            int b,y,r;
            cin>>b>>y>>r;
            qr[i] = {b,x[1],r-(x[1]-y),i};
        }
        for(int i=1;i<=n;i++)s[i] = s[i-1]+a[i];
        sort(qr+1,qr+q+1);
        int nr=0,curb=0;
        for(int i=1;i<=q;i++)
        {
            curb += qr[i].b - qr[i-1].b;
            while(nr <= n && curb >= a[nr+1])
            {
                nr++;
                curb += a[nr];
            }
            if(x[nr] - x[1] > qr[i].r)
            {
                int l=1,r=nr+1;
                while(l < r)
                {
                    int mid = l+r>>1;
                    if(x[mid] - x[1] > qr[i].r) r=mid;
                    else    l=mid+1;
                }
                // if(qr[i].id == 2)   cout<<l-1<<endl;
                ans[qr[i].id] = s[l-1]+qr[i].b;
            }else
                ans[qr[i].id] = curb;
        }
        for(int i=1;i<=q;i++)   cout<<ans[i]<<' ';
        cout<<endl;
    }
}

void solve(int b,int p,int t)
{
    for(int i=1;i<=n;i++)L[i] = i-1,R[i]=i+1;
    L[n+1]=n;R[n+1]=n+1;
    L[0]=0;R[0]=1;
    int cnt=3*n;
    int tw=1;
    while(cnt--)
    {
        // cout<<p<<' '<<t<<endl;
        if((p > n && tw) || (p < 1 && !tw) || t<0)   break;
        if(b >= a[p])
        {
            b += a[p];
            R[L[p]] = R[p];
            L[R[p]] = L[p];
            if(tw == 1)
            {
                t = t-(x[R[p]]-x[p]);
                p=R[p];
            }else
            {
                t = t-(x[p] - x[L[p]]);
                p=L[p];
            }
        }
        else    
        {
            tw ^= 1;
            if(tw)
            {
                t = t-(x[R[p]] - x[p]);
                p=R[p];
            }
            else 
            {
                t = t-(x[p] - x[L[p]]);
                p=L[p];
            }
        }
    }
    cout<<b<<' ';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i];
        for(int i=1;i<=n;i++)   cin>>x[i];
        x[n+1] = 1e9;
        if(15 <= C && C <= 17)
        {
            // cerr<<"SUBC::"<<endl;
            subC::solve();
            continue;
        }
        while(q--)
        {
            int b,y,t;
            cin>>b>>y>>t;
            int l=1,r=n+1;
            while(l < r)
            {
                int mid = l+r>>1;
                if(x[mid] < y)  l=mid+1;
                else    r=mid;
            }
            solve(b,l,t-(x[l]-y));
        }
        cout<<endl;
    }
    return 0;
}
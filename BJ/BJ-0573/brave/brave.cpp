#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,n,q,a[500005],x[500005],l,r,sum,ans,y,ti;

struct node
{
    int l,r,ans;
};

node zheng(int l,int r,int ans)
{
    for(int i=r+1;i<=n;i++)
    {
        if(x[i]-x[i-1]>ti) return {l,r,ans};
        if(a[i]>ans) return {l,r,ans};
        ans+=a[i];
        r=i;
        ti-=(x[i]-x[i-1]);
    }
    return {l,r,ans};
}

node fu(int l,int r,int ans)
{
    for(int i=l-1;i>=1;i--)
    {
        if(x[i+1]-x[i]>ti) return {l,r,ans};
        if(a[i]>ans) return {l,r,ans};
        ans+=a[i];
        l=i;
        ti-=(x[i+1]-x[i]);
    }
    return {l,r,ans};
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            int id=1;
            cin>>ans>>y>>ti;
            r=lower_bound(x+1,x+n+1,y)-x-1;
            l=r+1;
            if(r==n) 
            {
                cout<<ans<<" ";
                continue;
            }
            // if(l==1)
            // {
            //     if(a[l]<=ans) 
            //     {
            //         if(x[l]-y<=ti) 
            //         { 
            //             r++;
            //             ans+=a[l];
            //         }
            //     }
            //     ti-=(x[l]-y);
            // }
            if(a[l]>ans&&a[r]>ans) 
            {
                cout<<ans<<" ";
                continue;
            }
            //if(l!=1)
            //{
                if(a[l]<=ans)
                {
                    if(x[l]-y<=ti) 
                    { 
                        r++;
                        ans+=a[r];
                    }
                }
                else id=0;
                ti-=(x[l]-y);
            //}
            if(ti<=0)
            {
                cout<<ans<<" ";
                continue;
            }
            bool flag=false;
            while(ti!=0)
            {
                if(id==1&&r==n) break;
                if(id==0&&l==1) break;
                if(id==1)
                {
                    node x2=zheng(l,r,ans);
                    if(x2.r==r&&flag) break;
                    l=x2.l;
                    r=x2.r;
                    ans=x2.ans;
                    id=0;
                    if(r==n) break;
                }
                else
                {
                    node x2=fu(l,r,ans);
                    if(x2.l==l&&flag) break;
                    l=x2.l;
                    r=x2.r;
                    ans=x2.ans;
                    id=1;
                    if(l==1) break;
                }
                flag=true;
            }
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
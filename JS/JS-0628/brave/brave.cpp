#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll _,t,n,q,a[N],x[N],b,y,r,pre[N],c[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>_>>t;
    while(t--)
    {
        cin>>n>>q;
        ll maxn=0;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
            c[i]=max(c[i-1],a[i]-pre[i-1]);
            maxn=max(maxn,a[i]);
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            cin>>b>>y>>r;
            if(y>x[n]) cout<<b;
            else
            {
                if(y<x[1])
                {
                    int lt=1,rt=n,ans=-1;
                    while(lt<=rt)
                    {
                        int mid=(lt+rt)/2;
                        if(b>=c[mid])
                        {
                            ans=mid;
                            lt=mid+1;
                        }
                        else rt=mid-1;
                    }
                    if(ans==-1) cout<<b;
                    else
                    {
                        int ans2=-1;
                        lt=1,rt=n;
                        while(lt<=rt)
                        {
                            int mid=(lt+rt)/2;
                            if(x[mid]<=y+r)
                            {
                                ans2=mid;
                                lt=mid+1;
                            }
                            else rt=mid-1;
                        }
                        if(ans2==-1) cout<<b;
                        else cout<<b+pre[min(ans,ans2)];
                    }
                }
                else
                {
                    int lt=1,rt=n,dir=1;
                    for(int i=1;i<=n;i++)
                    {
                        if(x[i]<=y) lt=max(lt,i);
                        if(x[i]>=y) rt=min(rt,i);
                    }
                    while(true)
                    {
                        if((rt==n+1||(b<a[rt]))&&(lt==0||(b<a[lt]))) break;
                        if(dir==1&&rt==n+1) break;
                        if(dir==-1&&lt==0) break;
                        if(b>maxn)
                        {
                            if(dir==1)
                            {
                                int l=rt,r=n,ans=-1;
                                while(l<=r)
                                {
                                    int mid=(l+r)/2;
                                    if(y+r>=x[mid])
                                    {
                                        ans=mid;
                                        lt=mid+1;
                                    }
                                    else rt=mid-1;
                                }
                                if(ans!=-1) b+=pre[ans]-pre[rt-1];
                            }
                            else
                            {
                                int l=1,r=lt,ans=-1;
                                while(l<=r)
                                {
                                    int mid=(l+r)/2;
                                    if(y-r<=x[mid])
                                    {
                                        ans=mid;
                                        rt=mid-1;
                                    }
                                    else lt=mid+1;
                                }
                                if(ans!=-1) b+=pre[lt]-pre[ans-1];
                            }
                            break;
                        }
                        if(dir==1)
                        {
                            r-=(x[rt]-y);
                            y=x[rt];
                            if(r<0) break;
                            if(b>=a[rt]) b+=a[rt++];
                            else dir=-1;
                        }
                        else
                        {
                            r-=(y-x[lt]);
                            y=x[lt];
                            if(r<0) break;
                            if(b>=a[lt]) b+=a[lt--];
                            else dir=1;
                        }
                    }
                    cout<<b;
                }
            }
            if(q!=0) cout<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
